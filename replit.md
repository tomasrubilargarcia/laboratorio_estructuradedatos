# C Lists & Stacks Lab

## Overview
A C programming laboratory focused on implementing and testing Abstract Data Types (ADTs): Lists and Stacks. Students implement exercises in `exercises.c` and verify their solutions using the provided test suite.

## Project Structure
- `exercises.c` — Student-implemented exercise functions (main file to edit)
- `arraylist.h` / `arraylist.c` — ArrayList ADT interface and implementation
- `stack.h` — Stack ADT (wrapper around List using typedef)
- `test.c` — Unit tests for all exercises
- `test.sh` — Shell script that compiles, runs tests, logs results, and handles git sync
- `log` — Running log of test attempts and scores
- `README.md` — Lab instructions (in Spanish)

## Build System
- **Language:** C (compiled with gcc)
- **Compiler:** gcc 14.3.0 (via Nix)
- **No external dependencies** — all code is local

## Workflow
- **"Start application"** — Compiles `test.c` and runs the test binary
  - Command: `gcc -g test.c -Wall -Werror -o a.out && ./a.out`
  - Output type: console

## Running Tests Manually
```bash
bash test.sh
```
This compiles, runs tests, logs results, and optionally pushes to GitHub.

## Exercises
1. `crea_lista` — Creates a list with a given range of values
2. `suma_lista` — Sums elements of a list
3. `elimina_elementos` — Removes elements equal to a given value
4. `copia_pila` — Copies a stack
5. `parentesis_balanceados` — Checks for balanced parentheses using a stack
