#!/usr/bin/env bash
# Compile and run every verification file in this folder.
# Each file prints PASS or FAIL for every number used in its walkthrough.
# Usage: bash run_all.sh

cd "$(dirname "$0")"
mkdir -p build
total=0
failed=0
for f in g*.cpp; do
    total=$((total + 1))
    exe="build/${f%.cpp}"
    if ! g++ -std=c++17 -O1 -o "$exe" "$f" 2> "build/${f%.cpp}.err"; then
        echo "COMPILE ERROR $f"
        cat "build/${f%.cpp}.err"
        failed=$((failed + 1))
        continue
    fi
    echo "== $f"
    if ! "$exe"; then
        failed=$((failed + 1))
    fi
done
echo
echo "Files: $total, failed: $failed"
[ "$failed" -eq 0 ]
