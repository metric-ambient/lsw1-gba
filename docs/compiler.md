# Compiler

**Result (phase 4, 2026-10-29):** the game's Thumb code is reproduced by **`old_agbcc` with
`-O2 -mthumb-interwork -mtpcs-frame -mtpcs-leaf-frame`**, using pret's agbcc with two patches (the tpcs-frame
patch, and the original-codegen patch for GCSE memory handling, jump tables, the address reload class and giv combination). Four game functions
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

`tools/agbcc-original-codegen.patch` changes four things that agbcc does differently from the game's compiler.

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

**Address reload class (`gcc/thumb.h`).** In the ROM, a reload for a QImode or HImode address may use any
base register, not only r0-r7. For example `sub_0802DD20` stores a halfword from `r9` through an address in
`r8` with `mov r2, r9; mov r0, r8; strh r2, [r0, #4]`, where agbcc picks the other order of reload registers.
agbcc's `thumb.h` defines `MODE_BASE_REG_CLASS (MODE)` as `LO_REGS` for QImode and HImode, and its `reload.c`
uses that macro for every address reload. Both come from the Cygnus change of Wed Sep 8 1999 (Nick Clifton,
patch by Bernd Schmidt) in agbcc's `gcc_arm/ChangeLog`: "reload.c (MODE_BASE_REG_CLASS): Provide default
definition and replace all uses of BASE_REG_CLASS with this macro." Neither `gcc/reload.c` nor
`gcc/config/arm/thumb.h` of egcs-1.1.2 or gcc-2.95.3 has the macro; they use `BASE_REG_CLASS` (`BASE_REGS`).
The patch removes the Thumb definition, so `reload.c` falls back to its default, `BASE_REG_CLASS`, which is
the older behavior. With it, `sub_0800037C`, `sub_080062F8`, `sub_0800E6F8`, `sub_0802DD20` and
`sub_080417AC` compile to the original bytes, and no function in `config/usa/sources.txt` changes.

**Giv combination (`gcc/loop.c`).** In the ROM, a loop that loads through a pointer induction variable bumps
the pointer right after the load, as in `sub_0801E2E0` (`ldrb; adds r3, #16`): the DEST_REG giv of the
address is combined into the DEST_ADDR giv of the memory reference. agbcc's `combine_givs_p` refuses that
combination ("But don't combine a DEST_REG giv with a DEST_ADDR giv; we want the combination to be the other
way round"), added with the change of Wed Jan 27 1999 (J"orn Rennecke) in agbcc's `gcc_arm/ChangeLog`
("combine_givs: Don't combine a DEST_REG giv with a DEST_ADDR giv"). `gcc/loop.c` of egcs-1.1.2 and of the
gcc-mirror/gcc trunk before that commit (3ec2b59097) combine identical givs of either type; the patch restores
that test (`if (tem == g1->dest_reg)`). With it, `sub_08000844`, `sub_08008810`, `sub_0801E2E0` and
`sub_080268F4` compile to the original bytes. `sub_0801DB1C` was rewritten with a struct for its text box so
that it matches under the restored test (and under the old one).

Evidence for the patch: with it, all functions in
`config/usa/sources.txt` still build to the original ROM (`tools/match.py verify`), and
functions that unpatched agbcc cannot match (`sub_08015258`, `sub_080275B4`, `sub_08015C58`, and the jump-table
functions `sub_08026B94` and `sub_0802A758`) compile to the original bytes. The patch is GPL-2.0-or-later, like
agbcc.

## Inferred merge_blocks rule (no older source)

`tools/agbcc-inferred-merge.patch`, applied after the original-codegen patch, is inferred from the ROM alone:
no older GCC or Cygnus source shows it. `merge_blocks` does not move the default block of a `switch` up next
to a block that holds only the jump to it, the last unconditional `b` of a compare-chain dispatch. `stmt.c`
records the labels of explicit default cases for this; every other merge is unchanged. In the ROM, each merge
that agbcc makes and the game keeps moves an if block or a case body (`sub_0801E96C`, `sub_08018198`,
`sub_08035F88`), and each move that the game does not make is such a default block (`sub_0803AB84`,
`sub_08032C94`, `sub_08032090`, `sub_0803235C`, `sub_08031B84`, `sub_0803277C`, `sub_0801AEB4`). With the
rule, all functions in `config/usa/sources.txt` still match, and those seven compile to the original bytes.

## Inferred merge_blocks rule for fall-through blocks (no older source)

`tools/agbcc-inferred-merge-needlabel.patch`, applied after `tools/agbcc-inferred-merge.patch`, is also
inferred from the ROM alone. `merge_blocks` does not move a successor block whose last insn falls through
into an insn that is neither a barrier nor a code label. With it, `sub_08028448` compiles to the original bytes, and all functions in `config/usa/sources.txt` still match.

## Inferred get_last_value rule (later code, not a restoration)

`tools/agbcc-inferred-combine-lastvalue.patch` makes `combine.c` `get_last_value` return 0 when the last set
of a register comes after `subst_low_cuid`, without the previous-insn fallback. The code is the gcc-2.95
branch change of Mon Oct 18 1999 (Jeffrey A Law), which is later than the game's compiler; egcs-1.1.2 and
gcc 2.7.2 have the fallback. It is inferred from the ROM: with it, `sub_0800E488` compiles to the original
bytes, and all functions in `config/usa/sources.txt` still match. No narrower rule was found.

## Inferred cprop rule (no older source)

`tools/agbcc-inferred-cprop.patch` is inferred from the ROM alone. In `gcse.c` copy propagation, an
assignment whose source is a register made by the current GCSE run (a PRE reaching register) is
transparent through blocks that do not change it, as with the FSF fix of 16 Apr 1999; every other
assignment counts as altered in every block, as with agbcc's all-ones TRANSP, so it reaches only the
block after its own. Of the functions that decide between the two TRANSP behaviors, `sub_0803733C`,
`sub_0803CBC8`, `sub_08026F3C`, `sub_08026C2C` and `sub_08007BA4` need the PRE copies propagated in the final
pass, and ten matched functions need the copies that existed before GCSE left alone. With the rule all
functions in `config/usa/sources.txt` still match and those five compile to the original bytes.
`sub_08039654` would also need one first-pass propagation of a user copy, which the rule leaves out. A rule
that instead blocks propagation into and inside loops fits that function but changes `sub_08002A80` and
`sub_08033874`.

## Inferred merge_blocks rule for backward moves (no older source)

`tools/agbcc-inferred-merge-backward.patch`, applied after `tools/agbcc-inferred-cprop.patch`, is inferred
from the ROM alone. `merge_blocks` does not move a successor block that comes before its predecessor in the
insn chain when the successor's last insn is not a jump, so that it falls through into the block after it.
In `sub_08028EC4`, agbcc moves the increment block of the rank loop (`i++`, which falls into the loop test)
down after the block that sets the rank, at the merge after the first jump pass or, if that one is skipped,
at the merge after the CSE jump pass; the game keeps the block in place. The merges that the game keeps
differ from this one: `sub_0801E96C` and `sub_08035F88` move a later block up, and `sub_08018198` moves an
earlier block that ends with a conditional jump. With the rule, all functions in `config/usa/sources.txt`
still match, and `sub_08028EC4` compiles to the original bytes whether its loop is written as a `for`, a `do`-`while`
or a `goto` loop. A rule on the loop continue note alone fits only the `for` forms.

History checked: `gcc_arm/ChangeLog.Cygnus` adds `merge_blocks` at both of these call sites at once (Thu May
28 1998, Jeffrey A Law: "Call merge_blocks after each jump optimization pass, except for the last one"),
limits it to `-O2` (Tue Jun 2 1998) and puts `delete_null_pointer_checks` next to it (Mon Oct 19 1998). The
FSF releases (egcs-1.1.2, gcc-2.95.3) have no `merge_blocks`. No source shows a compiler with `merge_blocks`
but without these two calls, and skipping both changes `sub_0801E96C` and `sub_08035F88`.

## Checked, not changed

These agbcc passes differ from older GCC sources, but no change both restores dated older code and keeps every matched function matching:
- `gcc/flow.c` `merge_blocks` (CYGNUS LOCAL, new on Thu May 28 1998 in `gcc_arm/ChangeLog.Cygnus`; later
  entries of Sep 14 1998, Dec 2 1998, Jan 19, 21 and 26 1999 and Mar 1 1999). The Jan 19 entries (limited
  merging with the last basic block; no merge with the epilogue for a block that is just a JUMP_INSN), the
  Jan 21 entries (EH-note search stops at the block end; EH and CODE_LABEL handling for the exit block) and the
  Jan 26 entry (no squeeze_notes when start == end) are all in the last-block code and the EH-note scan.
  Reverting them, alone or together, changes no function, matched or not. With
  no block merging at all, seven unmatched functions match, but `sub_0801E96C`, `sub_08018198` and
  `sub_08035F88` change.
- `gcc/gcse.c` `delete_null_pointer_checks` (CYGNUS LOCAL, Oct 19 1998): calling it or not changes no matched function.
- Older trunk versions (Jan 16 to Feb 14 1999, gcc-mirror/gcc) of `cse.c`, `combine.c`, `regmove.c`,
  `local-alloc.c`, `global.c`, `regclass.c`, `alias.c`, `explow.c`, `expmed.c`, `stor-layout.c` and
  `reload1.c`, and the switch expansion of `stmt.c`, change no function in a way that matches more of the ROM.
- Register allocation priorities: `allocno_compare` in `global.c` (`floor_log2 (n_refs) * n_refs /
  live_length`), the `REG_N_REFS` loop-depth weighting in `flow.c` and the live-length doubling for
  equivalences in `local-alloc.c` `update_equiv_regs` are the same in egcs-1.1.2 and gcc-2.95.3. `global.c` of
  the trunk on 15 Oct 1998 changes no function, and building agbcc with x87 floating point changes none either.
  Reverting the equivalences for registers set more than once (trunk, 11 Nov and 1 Dec 1998, `local-alloc.c` and
  `reload1.c`) changes 96 matched functions.
- The GCSE hash table sizes (`n_insns / 4` and `n_insns / 2`, at least 11, made odd, from `max_cuid`) are the
  same in egcs-1.1.0, egcs-1.1.2, gcc-2.95 and agbcc.
- `loop.c`, `loop.h` and `unroll.c` of the trunk on 16 Jan 1999 (the loop thresholds use the same
  `n_non_fixed_regs` formula as egcs-1.1.2, and the Thumb `FIXED_REGISTERS` are unchanged) and `cse.c` of the
  trunk on 15 Oct 1998 and 16 Jan 1999 compile every matched function exactly as agbcc does; `cse.c` of 1 Aug 1998 changes 5 matched functions.
- `gcse.c` `compute_local_properties` starts TRANSP with all ones even for copy propagation (`setp`), so
  every assignment counts as altered in every block. The FSF fix (Bernd Schmidt, gcc-patches, 16 Apr 1999,
  in gcc-2.95) clears it instead when `setp`. The bug came with the function itself, which replaced
  `compute_cprop_local_properties` (still separate and correct in egcs-1.1.2) in the Cygnus change of Sun Feb 22
  1998 (Jeffrey A Law, `gcc_arm/ChangeLog.Cygnus`). No later Cygnus entry touches it, so the game's compiler,
  which has later Cygnus code such as `merge_blocks` (May 1998), most likely had the bug. The fix makes six
  unmatched functions match but changes ten matched ones.
- `combine.c` `get_last_value` falls back to the previous insn when the last set of a register comes after
  `subst_low_cuid`. egcs-1.1.2 and the trunk through July 1999 have this fallback; it was removed on the gcc-2.95
  branch on Mon Oct 18 1999 (Jeffrey A Law, gcc-2.95.3 `ChangeLog`), after the game's compiler.
- `local-alloc.c` `update_equiv_regs` doubles `REG_LIVE_LENGTH` for every set that records an equivalence,
  and keeps the doubling when a later set cancels it (`no_equiv`). The trunk from 11 Nov 1998 to 16 Jan 1999,
  egcs-1.1.2 and gcc-2.95.3 all do this. Undoing the doubling when the equivalence is cancelled changes 91
  matched functions (30 of them have exactly one such register, a user variable set to a constant and then to
  something else). Doubling at most once changes 5, among them `sub_08011958` and `sub_08011AD4`, whose
  variable is set twice to 0x100 before another value.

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
