import fs from "node:fs/promises";
import path from "node:path";

type ModuleNames = LibraryNames | GroupNames;
interface Dependency {
  module: Module;
  in_header: boolean;
  in_impl: boolean;
  require_impl: boolean;
}
type DependencyParamObject = {
  module: ModuleNames | Module;
  in_header?: boolean;
  in_impl?: boolean;
  require_impl?: boolean;
};
type DependencyParam = ModuleNames | Module | DependencyParamObject;

abstract class Module {
  protected static registry = new Map<ModuleNames, Module>();
  protected static assertRegistryGet(name: ModuleNames): Module {
    const module = Module.registry.get(name);
    if (!module) throw new Error(`Module not found: ${name}`);
    return module;
  }
  protected static parseDependencyParam(dependency: DependencyParam): Dependency {
    if (dependency instanceof Module) {
      return { module: dependency, in_header: true, in_impl: true, require_impl: true };
    }
    if (typeof dependency === "string") {
      return { module: Module.assertRegistryGet(dependency), in_header: true, in_impl: true, require_impl: true };
    }
    const { module, in_header = false, in_impl = false, require_impl = false } = dependency;
    if (module instanceof Module) {
      return { module: module, in_header, in_impl, require_impl };
    } else {
      return { module: Module.assertRegistryGet(module), in_header, in_impl, require_impl };
    }
  }

  name: ModuleNames;
  dependencies: Dependency[];

  constructor({ name, dependencies }: { name: ModuleNames; dependencies?: readonly DependencyParam[] }) {
    Module.registry.set(name, this);
    this.name = name;
    this.dependencies = dependencies?.map(Module.parseDependencyParam) ?? [];
  }

  get enableDefine() {
    return `C_TOOLS_${this.name.toUpperCase()}`;
  }

  renderEnableDefines() {
    if (!this.dependencies.length) return "";
    let output = "";
    output += `#ifdef ${this.enableDefine}\n`;
    for (const dependency of this.dependencies.values()) {
      output += `#  define ${dependency.module.enableDefine}\n`;
    }
    output += `#endif // ${this.enableDefine}\n`;
    return output;
  }
}

class Library extends Module {
  filename: string;
  filepath: string;
  content!: string;

  private constructor(name: LibraryNames) {
    super({ name, dependencies: [] });
    this.filename = `${name}.h`;
    this.filepath = path.join(import.meta.dirname, this.filename);
  }

  static async loadLibrary(name: LibraryNames, internal_libs: Set<LibraryNames>) {
    const library = new Library(name);
    library.content = await fs.readFile(library.filepath, "utf8");
    let lines = library.content.split(/\r?\n/);
    let startIdx = lines.findIndex((line) => /^\s*#\s*ifndef\b/.test(line));
    if (startIdx < 0) startIdx = 0;
    let endIdx = lines.findLastIndex((line) => /^\s*#\s*endif\b/.test(line));
    if (endIdx < 0) endIdx = lines.length - 1;
    lines = lines.slice(startIdx, endIdx + 1);
    const prevLines = lines;
    lines = [];
    const defines = new Set<ModuleNames>();
    const dependencies = new Map<ModuleNames, DependencyParamObject>();
    const getDependency = (module: ModuleNames) => {
      let dependency = dependencies.get(module);
      if (!dependency) {
        dependency = { module, require_impl: defines.has(module) };
        dependencies.set(module, dependency);
      }
      return dependency;
    };
    let inspectingHeader = true;
    for (const line of prevLines) {
      const implStartMatch = /^\s*#\s*define\s+([A-Z][A-Z0-9_]*)_IMPL_C\b/.exec(line);
      if (implStartMatch) {
        inspectingHeader = false;
        lines.push(line);
        continue;
      }
      const defineImplMatch = /^\s*#\s*define\s+([A-Z][A-Z0-9_]*)_IMPL\b/.exec(line);
      if (defineImplMatch) {
        defines.add(defineImplMatch[1].toLowerCase() as ModuleNames);
        lines.push(line);
        continue;
      }
      const includeMatch = /^\s*#\s*include\s*([<"])([^>"]+)[>"]/.exec(line);
      if (includeMatch) {
        const name = includeMatch[2].replace(/\.h$/, "") as LibraryNames;
        if (!internal_libs.has(name)) {
          lines.push(line);
          continue;
        }
        const dependency = getDependency(name);
        if (inspectingHeader) dependency.in_header = true;
        else dependency.in_impl = true;
        continue;
      }
      lines.push(line);
    }
    library.content = lines.join("\n");
    library.dependencies = dependencies.values().map(Module.parseDependencyParam).toArray();
    return library;
  }

  get implDefine() {
    return `${this.name.toUpperCase()}_IMPL`;
  }

  renderImplDefine() {
    let output = "";
    output += `#  ifdef ${this.enableDefine}\n`;
    output += `#    define ${this.implDefine}\n`;
    output += `#  endif // ${this.enableDefine}\n`;
    return output;
  }

  get guardDefine() {
    return `${this.enableDefine}_H`;
  }

  renderContent() {
    let output = "";
    output += `#if defined(${this.enableDefine}) && !defined(${this.guardDefine})\n`;
    output += `#define ${this.guardDefine}\n`;
    output += this.content + "\n";
    output += `#endif // ${this.enableDefine}\n`;
    output += `\n`;
    return output;
  }
}

class Group extends Module {
  constructor({ name, dependencies }: { name: ModuleNames; dependencies: readonly DependencyParam[] }) {
    const sorted: Dependency[] = [];
    const visited = new Set<Module>();
    const visit = (param: DependencyParam) => {
      const dependency = Module.parseDependencyParam(param);
      if (visited.has(dependency.module)) return;
      visited.add(dependency.module);
      for (const subdep of dependency.module.dependencies) {
        visit(subdep);
      }
      sorted.push(dependency);
    };
    dependencies.forEach(visit);
    super({ name, dependencies: sorted });
  }
}

type LibraryNames =
  | "abort"
  | "cli_args"
  | "cli"
  | "da"
  | "defines"
  | "floats"
  | "fs_path"
  | "fs"
  | "nanoid"
  | "rc"
  | "return"
  | "run"
  | "str_floats"
  | "str_integers"
  | "str_numbers"
  | "str_utf"
  | "str_utf8_graphemes"
  | "str";

const GROUPS = {
  basic_group: ["defines", "abort", "da", "str", "str_numbers"],
  str_group: ["str", "str_numbers", "str_utf", "str_utf8_graphemes"],
  cli_group: ["basic_group", "cli", "cli_args"],
  script_group: ["basic_group", "cli_group", "fs_path", "fs", "run"],
} satisfies Record<string, readonly (LibraryNames | (string & {}))[]>;
type GroupNames = "all" | keyof typeof GROUPS;

const OUTPUT_FILE = path.join(import.meta.dirname, "..", "c_tools.h");

async function main() {
  const libraryNames = (await fs.readdir(import.meta.dirname))
    .filter((name) => name.endsWith(".h"))
    .map((name) => name.replace(/\.h$/, "") as LibraryNames);
  const libraryNamesSet = new Set(libraryNames);
  let libraries = await Promise.all(libraryNames.map((name) => Library.loadLibrary(name, libraryNamesSet)));
  const groups = (Object.keys(GROUPS) as (keyof typeof GROUPS)[]).map((name) => new Group({ name, dependencies: GROUPS[name] }));
  const allGroup = new Group({ name: "all", dependencies: libraries });
  libraries = allGroup.dependencies.map((dep) => dep.module as Library);
  const modules = [...libraries, ...groups, allGroup];
  // modules.forEach((module) =>
  //   console.log(
  //     "GG:",
  //     module.name,
  //     [...module.dependencies].map((d) => d.module.name),
  //   ),
  // );

  const license = await fs.readFile(path.join(import.meta.dirname, "..", "LICENSE.md"), "utf8");

  let output = "";
  for (const module of modules.toReversed()) output += module.renderEnableDefines();
  output += `\n`;
  output += `#ifdef C_TOOLS_IMPL\n`;
  for (const library of libraries) output += library.renderImplDefine();
  output += `#endif // C_TOOLS_IMPL\n`;
  output += "\n";
  for (const library of libraries) output += library.renderContent();
  output += "/**\n";
  for (const line of license.split("\n")) output += ` * ${line}\n`;
  output += " */\n";
  await fs.writeFile(OUTPUT_FILE, output, "utf8");
}
main();
