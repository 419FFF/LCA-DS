## Progress (21 December 2026)

| | Functions | Bytes of code |
|---|---|---|
| Matched | 1,210 of 1,215 (99.6%) | 242,644 of 243,280 (99.74%) |
| Still open | 5 | 636 |

Matched with AI agents; only code that compiles to the game's bytes counts. No game files are included: you need your own copy.

![Decompilation progress map](progress/decompdecomp-progress.svg)

# LCA DS (ALCP) decompilation

Started from scratch with [decompdecomp](https://github.com/n-delic/decompdecomp) on [ds-decomp](https://github.com/AetiasHax/ds-decomp),
the toolkit DS decomps use. Every build rebuilds the ROM and checks it against your copy, byte for byte.

1. Put your own copy of the game here as `extract/baserom.nds` (never commit it).
2. `python tools/configure.py alcp --dsd <dsd> --compilers <CodeWarrior for DS> [--wibo <wibo>]`, then `ninja`.
3. Decompiled code goes in `src/`; `objdiff.json` shows each function's progress in [objdiff](https://github.com/encounter/objdiff).

Compiler: CodeWarrior for DS 2.0/sp1p5 (`MWCC_VERSION` in tools/configure.py). Files the game built with another
version name it in `config/alcp/arm9/file_compilers.json` (`{"src/auto/main_02000000.c": "1.2/sp4"}`).

Seven files need `1.2/b56`: CodeWarrior `mwccarm` "Version 2.0 build 56" (16 September 2004), which the usual compiler
packs don't have. Put its `mwccarm.exe` (SHA-256 `c6aafc210c78e91b123e8e949b8e26faa76849225b9f639780fcc9db6cdff0b7`) in
`1.2/b56` of the compilers folder, with the three DLLs of `1.2/sp2p3` beside it.
`config/alcp/` holds what ds-decomp found: sections, symbols, relocations and the source files (`delinks.txt`).
