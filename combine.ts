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

  renderDefines(which: "enableDefine" | "implDefine") {
    let output = "";
    output += `#ifdef ${this.enableDefine}\n`;
    let count = 0;
    for (const dependency of this.dependencies) {
      if (!dependency[which]) continue;
      output += `#define ${dependency[which]}\n`;
      count += 1;
    }
    if (!count) return "";
    output += `#endif // ${this.enableDefine}\n`;
    return output;
  }
  static renderDefines(defines: Feature[], which: "enableDefine" | "implDefine") {
    let output = "";
    for (const library of defines) {
      const content = library.renderDefines(which);
      if (!content) continue;
      if (output) output += "\n";
      output += content;
    }
    return output;
  }
}

interface LibraryParams extends Omit<FeatureParams, "define"> {
  filename: string;
  define?: string;
}
class Library extends Feature {
  filename: string;

  constructor({ filename, define, ...rest }: LibraryParams) {
    if (!define) define = filename.replace(".h", "").toUpperCase();
    super({ ...rest, define });
    this.filename = path.join(import.meta.dirname, filename);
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
  output += Feature.renderDefines(FEATURES.toReversed(), "enableDefine");
  output += `\n\n`;
  output += `#ifdef C_TOOLS_IMPL\n`;
  output += Feature.renderDefines(FEATURES, "implDefine");
  output += `#endif // C_TOOLS_IMPL\n`;
  for (const library of FEATURES) {
    if (!(library instanceof Library)) continue;
    let content = await fs.readFile(library.filename, "utf8");
    const lines = content.split(/\r?\n/);
    let startIdx = lines.findIndex((line) => /^\s*#\s*ifndef\b/.test(line));
    if (startIdx < 0) startIdx = 0;
    let endIdx = lines.findLastIndex((line) => /^\s*#\s*endif\b/.test(line));
    if (endIdx < 0) endIdx = lines.length - 1;
    content = lines.slice(startIdx, endIdx + 1).join("\n");
    if (output) output += "\n\n";
    output += `#if defined(${library.enableDefine}) && !defined(${library.guardDefine})\n`;
    output += `#define ${library.guardDefine}\n`;
    output += content + "\n";
    output += `#endif // ${library.enableDefine}\n`;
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
