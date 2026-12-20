# PPP3 Chapter 1 Grades: Hello, World!

| Work | File | Grade | Notes |
|---|---|---|---|
| Drill: Hello, World! | `drills/main.cpp` | **A** | Compiles cleanly and does exactly what was asked |
| Exercise 1: two-line output | `exercises/e1.cpp` | **A** | Correct output, clean code |
| Exercise 2: directions to the bathroom | `exercises/e2.cpp` | **A** | Every step is exact, and Step 4 says what to do if you end up in the wrong room |
| Exercise 3: directions to the dog park | `exercises/e3.cpp` | **A** | Using a vector and a loop goes beyond the chapter. Turns use compass directions, "the first rose bush" removes the guesswork, and there's a fallback if the path ends |
| Exercise 4: blueberry muffin recipe | `exercises/e4.cpp` | **A** | Exact amounts, a clear order, and the baking step checks every 2 minutes with a hard stop at 24 |
| Exercise 5: terms | [`../TERMS.md`](../TERMS.md) | **C (75%)** | 13 correct, 7 partly right, 2 wrong (header and statement). No examples from your own code |
| **Chapter 1 overall** | | **B+** | The code is strong, and the explanations are where to improve |

All five programs compile with no warnings under `-Wall -Wextra -Wpedantic -Wshadow` and run cleanly with AddressSanitizer and UBSan.

## Strengths
- Programs compile without warnings, run correctly, and use more than the chapter required.
- The written instructions handle the cases where something goes wrong, like the error checks in a program.
- Loops that only read use a `const` reference.

## To work on
- **Explain terms by what they do**, not just their names, and don't repeat the term in its own definition.
- **Back up each term with an example from your own code**, as the instructions ask.
- **Learn the build chain in order:** source code → compiler → object code → linker → executable.
- **Keep files and commands apart:** a header is a file and `#include` uses it, and a module is code that `import` loads.

## Before chapter 2
Reread the chapter 1 sections on compiling and linking, and on headers and modules. Then rewrite header, statement, linker and module in `TERMS.md` without the book, and have them regraded.
