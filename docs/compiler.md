# Compiler

**Result (phase 4, 2026-10-29):** the game's Thumb code is reproduced by **`old_agbcc` with
`-O2 -mthumb-interwork -mtpcs-frame -mtpcs-leaf-frame`**, using pret's agbcc with two patches (the tpcs-frame
patch, and the original-codegen patch for GCSE memory handling and jump tables). Four game functions
match instruction for instruction, with `bl` targets and literal-pool words masked (table below). This is a lead,
not proof: only `ninja verify` (ROM SHA1) proves a match, and that needs C linked into the build (phase 5).

## Setup

```sh
tools/setup_agbcc.sh        # about 30 s; idempotent
```

The script clones pret/agbcc at a pinned commit into `tools/agbcc/src` (git-ignored) and applies
`tools/agbcc-tpcs-frame.patch` and `tools/agbcc-original-codegen.patch`. It then runs upstream `build.sh` natively
(Apple clang; needs Homebrew `arm-none-eabi-binutils` for `as`/`ar`) and installs `agbcc`, `old_agbcc`, `agbcc_arm`,
headers and `libgcc.a`/`libc.a` into `tools/agbcc/{bin,include,lib}`. Last, it checks each patch on a small
function: an empty function gets the backtrace frame, a switch table goes to `.rodata`, and a store kills a loaded
address. Everything downloaded is open source. No SDK compiler binaries are used. Both patches change `gcc/`, so
they apply to `agbcc` and `old_agbcc` alike; `agbcc_arm` (`gcc_arm/`) is unchanged.

agbcc is a bare `cc1`: it reads preprocessed C and writes assembly. The pipeline is
`clang -E -undef -nostdinc -I tools/agbcc/include` -> `old_agbcc FLAGS` -> `arm-none-eabi-as -mcpu=arm7tdmi`.

## Why the patch

Every game function starts with the TPCS backtrace frame (`sub sp,#16 ... mov fp,rX`). It returns through
`pop {..}; mov fp,..; mov sp,..; bx ..` (`docs/rom-survey.md`). This holds even for empty leaf functions, so the game
was built with `-mtpcs-frame -mtpcs-leaf-frame`. pret removed both options in commit d28ac43 ("clean up thumb
code"). The patch restores them from `git show d28ac43^:gcc/config/arm/thumb.c`:
- `thumb.h`: the two flags, `TARGET_BACKTRACE`, and the frame offset in `INITIAL_ELIMINATION_OFFSET`.
- `thumb.c`: the full `thumb_exit` (pops FP and SP), the backtrace prologue, and the epilogue register mask.

With the flags off, the output is unchanged. The patch is GPL-2.0-or-later, like agbcc.

## Why the original-codegen patch

`tools/agbcc-original-codegen.patch` changes two things that agbcc does differently from the game's compiler.

**GCSE memory handling (`gcc/gcse.c`).** In the ROM, a memory expression (a load, or a literal-pool load of a
global's address) is never reused across a basic block that contains any store or call. For example
`sub_08015258` fills four tables in a loop, then loads the addresses of `gUnknown_03003774` and
`gUnknown_0300477C` from its pool after the loop. Pret's agbcc hoists both addresses into `ip` and `r8` before the
loop, which costs saving `r8` (`mov r7, r8; push {r7}`) and changes most instructions after it. The cause is in
agbcc's `gcse.c`:
- `gcc_arm/ChangeLog.Cygnus` in agbcc's own tree records the change of Sat Jan 16 1999 (Jeffrey A Law) that deleted
  `mem_set_in_block`, `mem_first_set` and `mem_last_set` and added `modify_mem_list`, `load_killed_in_block_p` and
  alias analysis (`true_dependence`), so that "compute_transp: Do not pessimize memory references". agbcc's
  `gcse.c` (a "CYGNUS LOCAL" file) has that change.
- The FSF releases do not: `gcc/gcse.c` of egcs-1.1.2 and of gcc-2.95 (tags `releases/egcs-1.1.2` and
  `releases/gcc-2.95` of the gcc-mirror/gcc repository) still use the per-block flag, where any store or call in a
  block kills every memory expression in it.

The patch restores that older code path as gcc-2.95 has it: the three variables, their use in
`oprs_unchanged_p`, `oprs_not_set_p`, `expr_killed_p`, `compute_transp`, `record_last_mem_set_info`,
`mark_call`/`mark_set`/`mark_clobber`, `compute_hash_table` and `reset_opr_set_tables`, and no
`init_alias_analysis` in `gcse_main`. Other FSF-only lines (alias-set hashing of MEMs) are not part of the Cygnus
change and stay as agbcc has them.

**Jump tables (`gcc/telf.h`).** Every `switch` jump table in the ROM is a table of code addresses in the data region
after the code (for example `gUnknown_0804EB5C`, used by `sub_08026B94`); the function loads the table's address
from its literal pool. agbcc's `telf.h` defines `JUMP_TABLES_IN_TEXT_SECTION 1`, which emits the table in `.text`
right after the `mov pc`. With 0, `final.c` emits it in the read-only data section (`.section .rodata`, from
`RDATA_SECTION_ASM_OP` in the same file). No source tree checked here defines 0 for an ARM or Thumb target
(`telf.h`, `tcoff.h`, `tpe.h`, `coff.h` and `elf.h` in agbcc's `gcc_arm/config/arm`, and the ARM configurations of
egcs-1.1.2 and gcc-2.95.3, all define 1), so this line rests on the ROM evidence only.
How the build places a C file's `.rodata`: `docs/build.md`.

Evidence for the patch: with it, all functions in
`config/usa/sources.txt` still build to the original ROM (`tools/match.py verify`), and
functions that unpatched agbcc cannot match (`sub_08015258`, `sub_080275B4`, `sub_08015C58`, and the jump-table
functions `sub_08026B94` and `sub_0802A758`) compile to the original bytes. The patch is GPL-2.0-or-later, like
agbcc.

## Probes

`tools/probe_compiler.py SOURCE FUNCTION ADDRESS [SIZE]` compiles `SOURCE` with each agbcc build under several
flag sets. It compares one function with the ROM; the size defaults to the next symbol in `config/usa/symbols.txt`,
minus trailing zero padding. `--show` prints both disassemblies side by side. The probes are clean-room C in
`tools/probes/phase4.c`.

| Function | What it does | `old_agbcc -O2` | `agbcc -O2` | `old_agbcc -O1` |
|---|---|---|---|---|
| `0x0800C364` | empty stub (also `0x0800C9AC`, ...) | MATCH | MATCH | MATCH |
| `0x08000494` | `p->flags \|= 2; p->flags &= ~1` | MATCH | MATCH | 2 diffs |
| `0x080005BC` | OR bits into every node of a global list | MATCH | size differs | MATCH |
| `0x08000A74` | set bit 0 of `p->slots[i]` (12-byte elements) | MATCH | 2 diffs | MATCH |

(`agbcc`/`old_agbcc` columns use the full game flags. Without `-mtpcs-leaf-frame` no leaf matches.)
`-fprologue-bugfix` exists only in the new `agbcc`. `old_agbcc` is pret's build with `-DOLD_COMPILER`.

Not yet checked: the library code (`0x080477C0` onward: SWI wrappers, memcpy/strlen, libgcc) may come from a
different build; probe it when those functions get C.
