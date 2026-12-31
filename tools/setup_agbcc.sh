#!/bin/sh
# Builds agbcc (pret's open-source GCC 2.9 for Thumb) natively and installs it into tools/agbcc/{bin,include,lib}.
# Clones pret/agbcc at a pinned commit into tools/agbcc/src (git-ignored) and applies seven patches:
#   tools/agbcc-tpcs-frame.patch        restores -mtpcs-frame / -mtpcs-leaf-frame (pret removed them in d28ac43)
#   tools/agbcc-original-codegen.patch  egcs/gcc-2.95 GCSE memory handling, jump tables in .rodata,
#                                       BASE_REG_CLASS for every address reload and egcs-1.1.2 giv combination
#   tools/agbcc-inferred-merge.patch    merge_blocks keeps a switch default in place (inferred from the ROM,
#                                       no older source)
#   tools/agbcc-inferred-merge-needlabel.patch  merge_blocks keeps a block that falls into an unlabelled
#                                       insn in place (inferred from the ROM, no older source)
#   tools/agbcc-inferred-combine-lastvalue.patch  get_last_value without the previous-insn fallback, as in
#                                       gcc-2.95.3 (inferred from the ROM; later than the game's compiler)
#   tools/agbcc-inferred-cprop.patch    cprop reaches past the next block only for PRE reaching registers
#                                       (inferred from the ROM, no older source)
#   tools/agbcc-inferred-merge-backward.patch  merge_blocks keeps an earlier block that does not end with a
#                                       jump in place (inferred from the ROM, no older source)
# builds with the upstream build.sh and checks each patch's effect. Why: docs/compiler.md.
# Needs: git, make, a host C compiler, arm-none-eabi-as and arm-none-eabi-ar (Homebrew arm-none-eabi-binutils).
set -e

AGBCC_URL=https://github.com/pret/agbcc
AGBCC_COMMIT=da598c1d918402c42c0c0d7128ba14567f3175e9

REPO=$(cd "$(dirname "$0")/.." && pwd)
DEST=$REPO/tools/agbcc
SRC=$DEST/src
PATCHES="$REPO/tools/agbcc-tpcs-frame.patch $REPO/tools/agbcc-original-codegen.patch $REPO/tools/agbcc-inferred-merge.patch $REPO/tools/agbcc-inferred-merge-needlabel.patch $REPO/tools/agbcc-inferred-combine-lastvalue.patch $REPO/tools/agbcc-inferred-cprop.patch $REPO/tools/agbcc-inferred-merge-backward.patch"

for tool in git make cc arm-none-eabi-as arm-none-eabi-ar; do
	command -v $tool >/dev/null 2>&1 || { echo "setup_agbcc: $tool not found in PATH" >&2; exit 1; }
done

if [ ! -d "$SRC/.git" ]; then
	mkdir -p "$DEST"
	git clone "$AGBCC_URL" "$SRC"
fi
if [ "$(git -C "$SRC" rev-parse HEAD)" != "$AGBCC_COMMIT" ]; then
	git -C "$SRC" diff --quiet || { echo "setup_agbcc: $SRC has local changes and is not at $AGBCC_COMMIT" >&2; exit 1; }
	git -C "$SRC" checkout --quiet "$AGBCC_COMMIT"
fi

# Patches touch the same functions, so an applied stack is taken off in reverse order before applying it again.
REVERSED=
for PATCH in $PATCHES; do REVERSED="$PATCH $REVERSED"; done
if ! git -C "$SRC" diff --quiet; then
	for PATCH in $REVERSED; do
		git -C "$SRC" apply --reverse "$PATCH" || { echo "setup_agbcc: $SRC has changes other than $(basename "$PATCH")" >&2; exit 1; }
	done
fi
for PATCH in $PATCHES; do
	git -C "$SRC" apply "$PATCH"
done

echo "setup_agbcc: building (log: $DEST/build.log)"
(cd "$SRC" && sh build.sh) > "$DEST/build.log" 2>&1 || { tail -20 "$DEST/build.log" >&2; exit 1; }
(cd "$SRC" && sh install.sh "$REPO")

TMP=$(mktemp -d)
trap 'rm -rf "$TMP"' EXIT
CC1="$DEST/bin/old_agbcc -O2 -mthumb-interwork -mtpcs-frame -mtpcs-leaf-frame"

# An empty function must get the game's backtrace frame (docs/rom-survey.md).
echo 'void f(void) { }' > "$TMP/t.c"
$CC1 "$TMP/t.c" -o "$TMP/t.s"
grep -q 'Backtrace structure created' "$TMP/t.s" || { echo "setup_agbcc: -mtpcs-frame has no effect" >&2; exit 1; }
arm-none-eabi-as -mcpu=arm7tdmi "$TMP/t.s" -o "$TMP/t.o"

# A switch jump table must go to .rodata.
cat > "$TMP/j.c" <<'END'
int g(int);
int f(int x) { switch (x) { case 0: return g(1); case 1: return g(5); case 2: return g(9); case 3: return g(2);
	case 4: return g(7); } return 0; }
END
$CC1 "$TMP/j.c" -o "$TMP/j.s"
grep -q '\.section \.rodata' "$TMP/j.s" || { echo "setup_agbcc: jump table is not in .rodata" >&2; exit 1; }

# The store to b kills every memory expression of its block, so the address of a is loaded from the pool again.
cat > "$TMP/m.c" <<'END'
extern int a[2];
extern int b;
void f(int c) { if (c) a[0] = 1; b = 2; a[1] = 3; }
END
$CC1 "$TMP/m.c" -o "$TMP/m.s"
[ "$(grep -cE 'ldr	r[0-9], \.L[0-9]+$' "$TMP/m.s")" = 2 ] || { echo "setup_agbcc: GCSE memory patch has no effect" >&2; exit 1; }
# Address reloads use BASE_REG_CLASS (no Thumb MODE_BASE_REG_CLASS).
! grep -q MODE_BASE_REG_CLASS "$SRC/gcc/thumb.h" || { echo "setup_agbcc: thumb.h still defines MODE_BASE_REG_CLASS" >&2; exit 1; }
# Identical givs combine whatever their type.
! grep -q "But don't combine a DEST_REG giv" "$SRC/gcc/loop.c" || { echo "setup_agbcc: loop.c still refuses DEST_REG/DEST_ADDR giv combination" >&2; exit 1; }
# merge_blocks does not move a block down the insn chain when it falls through into the next block.
grep -q 'succ_bb < bb && GET_CODE (BLOCK_END (succ_bb)) != JUMP_INSN' "$SRC/gcc/flow.c" || { echo "setup_agbcc: flow.c lacks the backward merge rule" >&2; exit 1; }
echo "setup_agbcc: OK ($DEST/bin: $(ls "$DEST/bin" | tr '\n' ' '))"
