#!/usr/bin/env bash
set -eu

# Run from ex04, or pass the executable path:
#   bash test_replace.sh [path/to/replace]
if [ "$#" -eq 0 ]; then
    REPLACE_BIN="./replace"
else
    REPLACE_BIN="$1"
fi

if [ ! -x "$REPLACE_BIN" ]; then
    printf 'Error: executable not found or not executable: %s\n' "$REPLACE_BIN" >&2
    exit 1
fi

REPLACE_BIN="$(cd "$(dirname "$REPLACE_BIN")" && pwd)/$(basename "$REPLACE_BIN")"
TEST_DIR="$(mktemp -d)"
trap 'rm -rf "$TEST_DIR"' EXIT HUP INT TERM

fail()
{
    printf 'FAIL: %s\n' "$1" >&2
    exit 1
}

run_case()
{
    name="$1"
    input="$2"
    s1="$3"
    s2="$4"
    expected="$5"

    input_file="$TEST_DIR/$name.txt"
    output_file="$input_file.replace"

    printf '%s' "$input" > "$input_file"
    rm -f "$output_file"

    if ! "$REPLACE_BIN" "$input_file" "$s1" "$s2"; then
        fail "$name (program returned an error)"
    fi

    printf '%s' "$expected" > "$TEST_DIR/expected.txt"
    if ! cmp -s "$TEST_DIR/expected.txt" "$output_file"; then
        printf 'FAIL: %s (output differs)\n' "$name" >&2
        printf 'Expected: ' >&2
        cat "$TEST_DIR/expected.txt" >&2
        printf '\nActual:   ' >&2
        if [ -f "$output_file" ]; then
            cat "$output_file" >&2
        else
            printf '[output file missing]' >&2
        fi
        printf '\n' >&2
        exit 1
    fi

    printf 'PASS: %s\n' "$name"
}

expect_failure()
{
    name="$1"
    shift
    if "$REPLACE_BIN" "$@" >/dev/null 2>&1; then
        fail "$name (program unexpectedly returned success)"
    fi
    printf 'PASS: %s (rejected as expected)\n' "$name"
}

run_case 'match-at-start' 'cat and dog' 'cat' 'fox' 'fox and dog'
run_case 'match-at-end' 'dog and cat' 'cat' 'fox' 'dog and fox'
run_case 'not-found' 'nothing to change' 'cat' 'fox' 'nothing to change'
run_case 'empty-file' '' 'cat' 'fox' ''
run_case 'multiple-lines' $'cat on line one\nand cat on line two\n' 'cat' 'fox' $'fox on line one\nand fox on line two\n'
run_case 'replacement-contains-search' 'a' 'a' 'aba' 'aba'

expect_failure 'empty-search-string' "$TEST_DIR/empty-search.txt" '' 'x'
expect_failure 'missing-input-file' "$TEST_DIR/does-not-exist.txt" 'x' 'y'
expect_failure 'wrong-number-of-arguments' "$TEST_DIR/unused.txt" 'x'
mkdir "$TEST_DIR/input-directory"
expect_failure 'directory-as-input' "$TEST_DIR/input-directory" 'x' 'y'
if [ -e "$TEST_DIR/input-directory.replace" ]; then
    fail 'directory-as-input (created an output file)'
fi

printf 'All replacement tests passed.\n'
