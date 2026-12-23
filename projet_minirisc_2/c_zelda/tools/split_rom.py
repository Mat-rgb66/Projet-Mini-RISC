"""Split gbrecomp's generated rom.c into translation units for GCC.

The original generated files remain untouched. This expects the C layout
produced by the current gbrecomp generator.
"""

import pathlib
import re
import sys


def main():
    source, output = map(pathlib.Path, sys.argv[1:])
    text = source.read_text(encoding="utf-8-sig")
    # This ROM polls HRAM $FFD1 in a three-instruction loop. The runtime can
    # advance whole iterations to the next hardware event. Match the complete
    # generated loop so other branches to $0371 are left unchanged.
    wait_loop = """    /* LDH A,($FF00+$d1) */
    /* 0371 */     ctx->a = gb_read8(ctx, 0xffd1);
    /* AND A */
    /* 0373 */     gb_and8(ctx, ctx->a);
    /* JR Z,-5 */
    /* 0374 */     if (ctx->f_z) {
        ctx->pc = 0x371;
        gb_tick(ctx, 12);"""
    if text.count(wait_loop) == 1:
        text = text.replace(wait_loop, wait_loop.replace("gb_tick(ctx, 12);", "zelda_wait_hram_zero(ctx);"))
    definitions = list(re.finditer(r"^static void (?:func_|int_|rst_)\w+\(GBContext\* ctx\) \{", text, re.M))
    footer = text.rfind("extern const uint8_t rom_data[];")
    if not definitions or footer <= definitions[-1].start():
        raise SystemExit("Format de gen/rom.c non reconnu")
    prefix = text[:definitions[0].start()]
    prototypes = re.findall(r"^static void (?:func_|int_|rst_)\w+\(GBContext\* ctx\);", prefix, re.M)
    declared = {line.split()[2].split("(")[0] for line in prototypes}
    defined = {match.group().split()[2].split("(")[0] for match in definitions}
    if not defined <= declared:
        raise SystemExit("Definitions sans declaration dans gen/rom.c")

    output.mkdir(parents=True, exist_ok=True)
    declarations = "\n".join(line.removeprefix("static ") for line in prototypes)
    (output / "prototypes.h").write_text('#include "gbrt.h"\n' + declarations + "\n", encoding="utf-8")
    prefix = re.sub(r"^static void ((?:func_|int_|rst_)\w+\(GBContext\* ctx\));", r"void \1;", prefix, flags=re.M)
    (output / "dispatch.c").write_text(prefix + "\n" + text[footer:], encoding="utf-8")

    count = 64
    for index in range(count):
        first = len(definitions) * index // count
        last = len(definitions) * (index + 1) // count
        start = definitions[first].start() if first < len(definitions) else footer
        end = definitions[last].start() if last < len(definitions) else footer
        body = re.sub(r"^static void ", "void ", text[start:end], flags=re.M)
        (output / f"part_{index:02d}.c").write_text('#include "prototypes.h"\n#include "fast_wait.h"\n' + body, encoding="utf-8")


if __name__ == "__main__":
    main()
