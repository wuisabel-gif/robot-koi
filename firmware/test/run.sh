#!/bin/sh
# Runs the swimming sketch on a computer: once as it is, once with 9 degrees of trim.
set -e
cd "$(dirname "$0")"
t=$(mktemp -d); trap 'rm -rf "$t"' EXIT
cp ../robot_koi/robot_koi.ino "$t/a.h"
sed 's/TRIM\[3\] *= {[^}]*}/TRIM[3] = {9, -9, 9}/' "$t/a.h" > "$t/b.h"
grep -q '{9, -9, 9}' "$t/b.h"
for f in a b; do c++ -std=c++17 -w -I. -DINO="\"$t/$f.h\"" test_koi.cpp -o "$t/$f"; "$t/$f"; done
