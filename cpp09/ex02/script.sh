#!/bin/bash

INPUT=$(shuf -i 100-50000000 -n 300 | tr '\n' ' ')

PROG_OUTPUT=$(./PmergeMe $INPUT)

TO_COMPARE=$(echo $INPUT | tr ' ' '\n' | sort  -n | tr '\n' ' ')

echo -e "PROG_OUTPUT:\n\t" $PROG_OUTPUT

echo -e "Should be:\n\t" $TO_COMPARE

if [ "$PROG_OUTPUT" == "$TO_COMPARE" ]; then
    echo "✅ Output is sorted"
else
    echo "❌ Output is NOT sorted"
fi