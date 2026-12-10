#!/usr/bin/env bash
# Build the active C file for debugging.
#
# edu_unit harnesses (generated into out/ and containing __wrap_main) need
# -Wl,--wrap=main and -DEDU_UNIT_TESTING=1 to behave like the real test run;
# normal programs must NOT get those flags. Everything else is identical, and
# both kinds compile to <name>.debug.bin so the single launch config can find
# the result.
set -euo pipefail

src="$1"
dir="$(dirname "$src")"
base="$(basename "$src" .c)"
out="$dir/$base.debug.bin"

flags=(-g -O0)
if grep -q '__wrap_main' "$src"; then
    flags+=(-std=gnu99 -DEDU_UNIT_TESTING=1 -Wl,--wrap=main -I"$dir/..")
fi

clang "${flags[@]}" "$src" -o "$out" -lm
