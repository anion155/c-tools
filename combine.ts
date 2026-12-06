import fs from "node:fs/promises";
import path from "node:path";

interface FeatureParams {
  define: string;
  implDefine?: boolean | string;
  dependencies?: Feature[];
  optionalDependencies?: Feature[];
}
class Feature {
  enableDefine: string;
  guardDefine: string;
  implDefine?: string;
  dependencies: Set<Feature>;
  optionalDependencies: Set<Feature>;

  constructor({ define, implDefine = false, dependencies, optionalDependencies }: FeatureParams) {
    this.enableDefine = `C_TOOLS_${define}`;
    this.guardDefine = `C_TOOLS_${define}_H`;
    this.implDefine = typeof implDefine === "string" ? implDefine : implDefine ? `${define}_IMPL` : undefined;
    this.dependencies = new Set(dependencies);
    this.optionalDependencies = new Set(optionalDependencies);
  }

  renderEnableDefines() {
    if (!this.dependencies.size) return "";
    let output = "";
    output += `#ifdef ${this.enableDefine}\n`;
    for (const dependency of this.dependencies) {
      output += `#define ${dependency.enableDefine}\n`;
    }
    output += `#endif // ${this.enableDefine}\n`;
    return output;
  }
  renderImplDefines() {
    if (!this.implDefine) return "";
    let output = "";
    output += `#ifdef ${this.enableDefine}\n`;
    output += `#define ${this.implDefine}\n`;
    output += `#endif // ${this.enableDefine}\n`;
    return output;
  }
  static renderEnableDefines(defines: Feature[]) {
    let output = "";
    for (const library of defines.toReversed()) {
      const content = library.renderEnableDefines();
      if (!content) continue;
      if (output) output += "\n";
      output += content;
    }
    return output;
  }
  static renderImplDefines(defines: Feature[]) {
    let output = "";
    output += `#ifdef C_TOOLS_IMPL\n`;
    for (const library of defines) {
      const content = library.renderImplDefines();
      if (!content) continue;
      if (output) output += "\n";
      output += content;
    }
    output += `#endif // C_TOOLS_IMPL\n`;
    return output;
  }

  static sortedFeatures(...features: Feature[]): Feature[] {
    const result: Feature[] = [];
    const visited = new Set<Feature>();
    const visit = (f: Feature) => {
      if (visited.has(f)) return;
      visited.add(f);
      for (const d of f.dependencies) visit(d);
      for (const d of f.optionalDependencies) visit(d);
      result.push(f);
    };
    features.forEach(visit);
    return result;
  }
}

interface LibraryParams extends Omit<FeatureParams, "define"> {
  filename: string;
  define?: string;
}
class Library extends Feature {
  filename: string;
  filepath: string;
  content?: string;

  constructor({ filename, define, implDefine = true, ...rest }: LibraryParams) {
    if (!define) define = filename.replace(/\.h$/, "").toUpperCase();
    super({ ...rest, define, implDefine });
    this.filename = filename;
    this.filepath = path.join(import.meta.dirname, this.filename);
  }

  async parseFile(files: Library[]) {
    this.content = await fs.readFile(this.filepath, "utf8");
    let lines = this.content.split(/\r?\n/);
    let startIdx = lines.findIndex((line) => /^\s*#\s*ifndef\b/.test(line));
    if (startIdx < 0) startIdx = 0;
    let endIdx = lines.findLastIndex((line) => /^\s*#\s*endif\b/.test(line));
    if (endIdx < 0) endIdx = lines.length - 1;
    lines = lines.slice(startIdx, endIdx + 1);
    const prevLines = lines;
    lines = [];
    const defines = new Set<string>();
    const includes = new Set<Library>();
    for (const line of prevLines) {
      const defineImplMatch = /^\s*#\s*define\s+([A-Z][A-Z0-9_]*)_IMPL\b/.exec(line);
      const includeMatch = /^\s*#\s*include\s*([<"])([^>"]+)[>"]/.exec(line);
      if (defineImplMatch) {
        const filename = defineImplMatch[1].toLowerCase() + ".h";
        defines.add(filename);
        continue;
      } else if (includeMatch) {
        const filename = includeMatch[2];
        const library = files.find((f) => f.filename == filename);
        if (library) {
          includes.add(library);
          continue;
        }
      }
      lines.push(line);
    }
    this.dependencies = new Set([...includes].filter((lib) => defines.has(lib.filename) || !lib.implDefine));
    this.optionalDependencies = new Set([...includes].filter((lib) => !defines.has(lib.filename) && lib.implDefine));
    this.content = lines.join("\n");
  }

  async renderFile() {
    let output = "";
    output += `#if defined(${this.enableDefine}) && !defined(${this.guardDefine})\n`;
    output += `#define ${this.guardDefine}\n`;
    output += this.content + "\n";
    output += `#endif // ${this.enableDefine}\n`;
    return output;
  }
}

const DEFINES_H = new Library({ filename: "defines.h", implDefine: false });
const RETURN_H = new Library({ filename: "return.h", implDefine: false });
const ABORT_H = new Library({ filename: "abort.h", implDefine: false });
const FLOATS_H = new Library({ filename: "floats.h" });
const DA_H = new Library({ filename: "da.h", implDefine: false });
const STR_H = new Library({ filename: "str.h" });
const STR_INTEGERS_H = new Library({ filename: "str_integers.h" });
const STR_FLOATS_H = new Library({ filename: "str_floats.h" });
const STR_NUMBERS_H = new Library({ filename: "str_numbers.h" });
const STR_UTF8_GRAPHEMES_H = new Library({ filename: "str_utf8_graphemes.h" });
const STR_UTF_H = new Library({ filename: "str_utf.h" });
const FS_PATH_H = new Library({ filename: "fs_path.h" });
const FS_H = new Library({ filename: "fs.h" });
const NANOID_H = new Library({ filename: "nanoid.h" });
const CLI_H = new Library({ filename: "cli.h" });
const CLI_ARGS_H = new Library({ filename: "cli_args.h" });
const RUN_H = new Library({ filename: "run.h" });
const FILES = [
  DEFINES_H,
  RETURN_H,
  ABORT_H,
  FLOATS_H,
  DA_H,
  STR_H,
  STR_INTEGERS_H,
  STR_FLOATS_H,
  STR_NUMBERS_H,
  STR_UTF8_GRAPHEMES_H,
  STR_UTF_H,
  FS_PATH_H,
  FS_H,
  NANOID_H,
  CLI_H,
  CLI_ARGS_H,
  RUN_H,
];

const STR_GROUP = new Feature({
  define: "STR_GROUP",
  dependencies: [STR_H, STR_INTEGERS_H, STR_FLOATS_H, STR_NUMBERS_H, STR_UTF_H, STR_UTF8_GRAPHEMES_H],
});
const BASIC_GROUP = new Feature({ define: "BASIC_GROUP", dependencies: [DEFINES_H, ABORT_H, DA_H, STR_GROUP] });
const CLI_GROUP = new Feature({ define: "CLI_GROUP", dependencies: [BASIC_GROUP, CLI_H, CLI_ARGS_H] });
const SCRIPT_GROUP = new Feature({ define: "SCRIPT_GROUP", dependencies: [BASIC_GROUP, FS_PATH_H, FS_H, CLI_GROUP, RUN_H] });
const ALL_GROUP = new Feature({ define: "ALL", dependencies: FILES });

const OUTPUT_FILE = path.join(import.meta.dirname, "c_tools.h");

async function main() {
  await Promise.all(FILES.map((file) => file.parseFile(FILES)));
  // FILES.forEach((file) =>
  //   console.log(
  //     "GG:",
  //     file.filename,
  //     [...file.dependencies].map((f) => f.enableDefine),
  //     [...file.optionalDependencies].map((f) => f.enableDefine),
  //   ),
  // );
  const FEATURES = Feature.sortedFeatures(...FILES, STR_GROUP, BASIC_GROUP, CLI_GROUP, SCRIPT_GROUP, ALL_GROUP);
  // FEATURES.forEach((file) =>
  //   console.log(
  //     "GG:",
  //     file.enableDefine,
  //     [...file.dependencies].map((f) => f.enableDefine),
  //     [...file.optionalDependencies].map((f) => f.enableDefine),
  //   ),
  // );

  let output = "";
  output += Feature.renderEnableDefines(FEATURES);
  output += `\n\n`;
  output += Feature.renderImplDefines(FEATURES);
  for (const library of FEATURES) {
    if (!(library instanceof Library)) continue;
    if (output) output += "\n\n";
    output += await library.renderFile();
  }
  output += "\n\n";
  const license = await fs.readFile(path.join(import.meta.dirname, "LICENSE.md"), "utf8");
  output += "/**\n";
  for (const line of license.split("\n")) {
    output += ` * ${line}\n`;
  }
  output += " */\n";
  await fs.writeFile(OUTPUT_FILE, output, "utf8");
}
main();
