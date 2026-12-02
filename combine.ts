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

  constructor({ define, implDefine = true, dependencies, optionalDependencies }: FeatureParams) {
    this.enableDefine = `C_TOOLS_${define}`;
    this.guardDefine = `C_TOOLS_${define}_H`;
    this.implDefine = typeof implDefine === "string" ? implDefine : implDefine ? `${define}_IMPL` : undefined;
    this.dependencies = new Set(dependencies);
    this.optionalDependencies = new Set(optionalDependencies);
  }

  dependsOn(candidate: Feature): boolean {
    if (this.dependencies.has(candidate)) return true;
    if ([...this.dependencies].findIndex((dep) => dep.dependsOn(candidate)) >= 0) return true;
    if (this.optionalDependencies.has(candidate)) return true;
    if ([...this.optionalDependencies].findIndex((dep) => dep.dependsOn(candidate)) >= 0) return true;
    return false;
  }

  renderEnableDefines() {
    let output = "";
    output += `#ifdef ${this.enableDefine}\n`;
    let count = 0;
    for (const dependency of this.dependencies) {
      if (!dependency.enableDefine) continue;
      output += `#define ${dependency.enableDefine}\n`;
      count += 1;
    }
    if (!count) return "";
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
}

interface LibraryParams extends Omit<FeatureParams, "define"> {
  filename: string;
  define?: string;
}
class Library extends Feature {
  filename: string;
  filepath: string;

  constructor({ filename, define, ...rest }: LibraryParams) {
    if (!define) define = filename.replace(".h", "").toUpperCase();
    super({ ...rest, define });
    this.filename = filename;
    this.filepath = path.join(import.meta.dirname, this.filename);
  }

  async renderFileContent() {
    let content = await fs.readFile(this.filepath, "utf8");
    let lines = content.split(/\r?\n/);
    let startIdx = lines.findIndex((line) => /^\s*#\s*ifndef\b/.test(line));
    if (startIdx < 0) startIdx = 0;
    let endIdx = lines.findLastIndex((line) => /^\s*#\s*endif\b/.test(line));
    if (endIdx < 0) endIdx = lines.length - 1;
    lines = lines.slice(startIdx, endIdx + 1);
    lines = lines.filter((line) => {
      const match = /^\s*#\s*include\s*([<"])([^>"]+)[>"]/.exec(line);
      if (!match) return true;
      const included = match[2];
      if ([...this.dependencies].findIndex((library) => library instanceof Library && library.filename == included) > -1) return false;
      if ([...this.optionalDependencies].findIndex((library) => library instanceof Library && library.filename == included) > -1) return false;
      return true;
    });
    content = lines.join("\n");
    return content;
  }

  async renderFile() {
    let output = "";
    output += `#if defined(${this.enableDefine}) && !defined(${this.guardDefine})\n`;
    output += `#define ${this.guardDefine}\n`;
    output += (await this.renderFileContent()) + "\n";
    output += `#endif // ${this.enableDefine}\n`;
    return output;
  }
}

const DEFINES_H = new Library({ filename: "defines.h", implDefine: false });
const ABORT_H = new Library({ filename: "abort.h", implDefine: false, dependencies: [DEFINES_H] });
const FLOATS_H = new Library({ filename: "floats.h", dependencies: [DEFINES_H, ABORT_H] });
const DA_H = new Library({ filename: "da.h", dependencies: [DEFINES_H, ABORT_H] });
const STR_H = new Library({ filename: "str.h", dependencies: [DA_H] });
const STR_INTEGERS_H = new Library({ filename: "str_integers.h", dependencies: [STR_H, DEFINES_H, ABORT_H] });
const STR_FLOATS_H = new Library({ filename: "str_floats.h", dependencies: [DEFINES_H, ABORT_H, FLOATS_H, STR_H] });
const STR_NUMBERS_H = new Library({ filename: "str_numbers.h", dependencies: [STR_H, STR_FLOATS_H, STR_INTEGERS_H] });
const STR_UTF8_GRAPHEMES_H = new Library({ filename: "str_utf8_graphemes/ranges.h", define: "STR_UTF8_GRAPHEMES", dependencies: [DA_H] });
const STR_UTF_H = new Library({ filename: "str_utf.h", dependencies: [STR_H], optionalDependencies: [STR_UTF8_GRAPHEMES_H] });
const FS_PATH_H = new Library({ filename: "fs_path.h", dependencies: [DEFINES_H, DA_H, STR_H] });
const FS_H = new Library({ filename: "fs.h", dependencies: [FS_PATH_H] });
const NANOID_H = new Library({ filename: "nanoid.h", dependencies: [STR_H] });
const CLI_H = new Library({ filename: "cli.h", dependencies: [DEFINES_H] });
const CLI_ARGS_H = new Library({ filename: "cli_args.h", dependencies: [DA_H, STR_H, CLI_H, ABORT_H] });
const STR_GROUP = new Feature({
  define: "STR_GROUP",
  dependencies: [STR_H, STR_INTEGERS_H, STR_FLOATS_H, STR_NUMBERS_H, STR_UTF_H, STR_UTF8_GRAPHEMES_H],
});
const BASIC_GROUP = new Feature({ define: "BASIC_GROUP", dependencies: [DEFINES_H, ABORT_H, DA_H, STR_GROUP] });
const CLI_GROUP = new Feature({ define: "CLI_GROUP", dependencies: [BASIC_GROUP, FS_PATH_H, FS_H, CLI_H, CLI_ARGS_H] });
const FEATURES = [
  DEFINES_H,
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
  STR_GROUP,
  BASIC_GROUP,
  CLI_GROUP,
].sort((a, b) => {
  if (a.dependsOn(b)) return 1;
  if (b.dependsOn(a)) return -1;
  return 0;
});
const OUTPUT_FILE = "c_tools.h";

async function main() {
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
