// @ts-check
const fs = require("node:fs/promises");
const path = require("node:path");

const TEMPLATE_PATH = path.join(__dirname, "ranges.h.in");
const OUTPUT_PATH = path.join(__dirname, "ranges.h");

const GBP_SOURCE = {
  filename: path.join(__dirname, "GraphemeBreakProperty.txt"),
  url: "https://www.unicode.org/Public/UCD/latest/ucd/auxiliary/GraphemeBreakProperty.txt",
};
const ED_SOURCE = {
  filename: path.join(__dirname, "emoji-data.txt"),
  url: "https://www.unicode.org/Public/UCD/latest/ucd/emoji/emoji-data.txt",
};
const DCP_SOURCE = {
  filename: path.join(__dirname, "DerivedCoreProperties.txt"),
  url: "https://www.unicode.org/Public/UCD/latest/ucd/DerivedCoreProperties.txt",
};
const UCD_SOURCES = [GBP_SOURCE, ED_SOURCE, DCP_SOURCE];

const LINE_RE = /^\s*([0-9A-Fa-f]+)(?:\.\.([0-9A-Fa-f]+))?\s*;\s*([^#]+)/;

const GCB_MAP = new Map([
  ["CR", 1],
  ["LF", 2],
  ["Control", 3],
  ["Extend", 4],
  ["ZWJ", 5],
  ["Regional_Indicator", 6],
  ["Prepend", 7],
  ["SpacingMark", 8],
  ["L", 9],
  ["V", 10],
  ["T", 11],
  ["LV", 12],
  ["LVT", 13],
]);

const INCB_MAP = new Map([
  ["Consonant", 1],
  ["Extend", 2],
  ["Linker", 3],
]);

/**
 * @typedef {{ start: number, end: number, prop: string }} UcdEntry
 * @typedef {{ start: number, end: number, value: number }} Ucd8Row
 * @typedef {{ start: number, end: number }} UcdBoolRow
 */

/**
 * @template {{ start: number, end: number, value?: number }} Item
 * @param {string} filePath
 * @param {(entry: UcdEntry) => Item | null} filter
 * @returns {Promise<Item[]>}
 */
async function parseUcdFile(filePath, filter) {
  const content = await fs.readFile(filePath, "utf8");
  /** @type {NonNullable<ReturnType<typeof filter>>[]} */
  const entries = [];
  for (const rawLine of content.split(/\r?\n/)) {
    const match = LINE_RE.exec(rawLine);
    if (!match) continue;
    const start = Number.parseInt(match[1], 16);
    const end = match[2] ? Number.parseInt(match[2], 16) : start;
    const prop = match[3].trim();
    const item = filter({ start, end, prop });
    if (item === null) continue;
    entries.push(item);
  }
  if (entries.length === 0) return [];
  const sorted = entries.toSorted((a, b) => a.start - b.start || a.end - b.end);
  const merged = [{ ...sorted[0] }];
  for (let i = 1; i < sorted.length; i += 1) {
    const curr = sorted[i];
    const prev = merged[merged.length - 1];
    if (prev.value === curr.value && curr.start <= prev.end + 1) {
      prev.end = Math.max(prev.end, curr.end);
    } else {
      merged.push({ ...curr });
    }
  }
  return merged;
}

/** @type {(n: number) => string} */
function hex4(n) {
  return `0x${n.toString(16).toUpperCase().padStart(4, "0")}u`;
}

async function main() {
  for (const { filename, url } of UCD_SOURCES) {
    try {
      await fs.access(filename, fs.constants.R_OK);
      continue;
    } catch {}
    const res = await fetch(url);
    if (!res.ok)
      throw new Error(
        `Failed to download ${url}: ${res.status} ${res.statusText}`,
      );
    const text = await res.text();
    await fs.writeFile(filename, text, "utf8");
  }

  /** @type {Ucd8Row[]} */
  const gcbRows = await parseUcdFile(
    GBP_SOURCE.filename,
    ({ start, end, prop }) => {
      const value = GCB_MAP.get(prop);
      if (value === undefined) return null;
      return { start, end, value };
    },
  );
  /** @type {UcdBoolRow[]} */
  const extPictRows = await parseUcdFile(
    ED_SOURCE.filename,
    ({ start, end, prop }) => {
      if (prop !== "Extended_Pictographic") return null;
      return { start, end };
    },
  );
  /** @type {Ucd8Row[]} */
  const incbRows = await parseUcdFile(
    DCP_SOURCE.filename,
    ({ start, end, prop }) => {
      const parts = prop.split(";").map((s) => s.trim());
      if (parts.length !== 2 || parts[0] !== "InCB") return null;
      const value = INCB_MAP.get(parts[1]);
      if (value === undefined) return null;
      return { start, end, value };
    },
  );

  const template = await fs.readFile(TEMPLATE_PATH, "utf8");
  const output = template
    .replaceAll(
      "<GCB_RANGES_DATA>",
      gcbRows
        .map((r) => `  { ${hex4(r.start)}, ${hex4(r.end)}, ${r.value}u },`)
        .join("\n"),
    )
    .replaceAll("<GCB_RANGES_COUNT>", String(gcbRows.length))
    .replaceAll(
      "<EXT_PICT_RANGES_DATA>",
      extPictRows
        .map((r) => `  { ${hex4(r.start)}, ${hex4(r.end)} },`)
        .join("\n"),
    )
    .replaceAll("<EXT_PICT_RANGES_COUNT>", String(extPictRows.length))
    .replaceAll(
      "<INCB_RANGES_DATA>",
      incbRows
        .map((r) => `  { ${hex4(r.start)}, ${hex4(r.end)}, ${r.value}u },`)
        .join("\n"),
    )
    .replaceAll("<INCB_RANGES_COUNT>", String(incbRows.length));
  await fs.writeFile(OUTPUT_PATH, output, "utf8");
}
main();
