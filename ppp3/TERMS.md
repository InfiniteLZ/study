# Chapter 1 Terms: Hello, World!

Explain each term in your own words, then give an example from your own code where you can.

## `//`
**Answer:**
The character to start a comment
> **Grader: ✅ Correct.** Small fix: it's two characters, and it starts a comment that runs to the end of the line.

## `<<`
**Answer:**
Stream insertion operator
> **Grader: ✅ Correct, but only the name.** Say what it does: it sends the value on its right into the stream on its left. Example: `std::cout << "Hello, World!\n";`

## C++
**Answer:**
Lower level language created by Bjarne Stroustrup
> **Grader: ⚠️ Partly.** Stroustrup is right. "Lower level" isn't quite: C++ is a general-purpose, compiled language that lets you work close to the hardware *and* build high-level abstractions like `std::vector`.

## comment
**Answer:**
Text written for programmers to understand the code without it being in the final compiled code
> **Grader: ✅ Correct.** Good answer: you said who it's for and that the compiler ignores it.

## compiler
**Answer:**
Program that turns source code to machine instructions
> **Grader: ✅ Correct.** To be exact, it produces object code, which the linker turns into a program. It also checks your code and reports errors.

## compile-time error
**Answer:**
An error that happens during the compilation process
> **Grader: ✅ Correct, but circular.** It repeats the term. Add what it is: an error the compiler finds before the program can run, like a missing `;` or a misspelled name.

## `cout`
**Answer:**
Standard output variable
> **Grader: ✅ Mostly correct.** It's an object (of type `ostream`) in namespace `std`, connected to standard output, which is normally the screen.

## executable
**Answer:**
The final file that actually runs on the hardware
> **Grader: ✅ Correct.** It's the file the linker makes, like your `e1`. Strictly, the operating system loads and runs it, but your answer is right.

## function
**Answer:**
Reusable portion of code that has a name and can be called
> **Grader: ✅ Correct.** Good. You could add that it can take arguments and return a value, like your `parseAmount`.

## header
**Answer:**
Multi-file preprocessor command
> **Grader: ❌ Incorrect.** A header is a *file*, not a command. It holds declarations that other files use, like `<iostream>` or a `.h` file. `#include` is the command that brings it in.

## IDE
**Answer:**
Intigrated Development Environment
> **Grader: ⚠️ Partly.** That's what the letters stand for (spelled "Integrated"), not what it is. It's one program that combines an editor, compiler and debugger, like Visual Studio. Your Helix, g++ and gdb setup does the same job as separate tools.

## `import`
**Answer:**
New version of include. c++23 and newer
> **Grader: ⚠️ Partly.** It does replace `#include` for many uses, but it works differently: it loads a module instead of pasting text. Modules came in C++20. `import std;`, which PPP3 uses, came in C++23.

## `#include`
**Answer:**
Preprocessor directive to have external cpp files attached to the current one
> **Grader: ⚠️ Partly.** "Preprocessor directive" is right. It copies a *header* file's text into your file before compiling. It's used for headers like `<iostream>`, not `.cpp` files.

## library
**Answer:**
External code that can be added to the main program
> **Grader: ✅ Correct.** An example makes it stronger: the C++ standard library gives you `std::cout`, `std::string` and `std::vector`.

## linker
**Answer:**
Combines object code and appends them to make a single instruction
> **Grader: ⚠️ Partly.** "Combines object code" is right, but the result is a single *executable*, not a single instruction. It also connects your code to the library code it uses.

## `main()`
**Answer:**
Entry point for every c++ Program
> **Grader: ✅ Correct.** You could add that its return value tells the operating system how it went, and `0` means success.

## module
**Answer:**
New way of adding external files that allows the compiler to only pull what is called from a header
> **Grader: ⚠️ Partly.** A module is code compiled once, separately, that chooses which names it *exports*. `import` gives you those names without pasting in text, which is faster and safer. It doesn't use headers at all.

## object code
**Answer:**
Compiled code before linking
> **Grader: ✅ Correct.** Short and right. It's machine code that can't run yet, like the `.o` files your `.gitignore` skips.

## output
**Answer:**
Any value or variable that is returned from a Program
> **Grader: ⚠️ Partly.** Output is anything a program *sends out*, like text on the screen or data written to a file. What `main` returns is something else: an exit code.

## program
**Answer:**
Series of commands to get a computer to complete a task
> **Grader: ✅ Correct.**

## source code
**Answer:**
Human readable pre-compiled code
> **Grader: ✅ Correct.** "Not yet compiled" says it better than "pre-compiled", which can sound like it's already been compiled. Your `.cpp` files are source code.

## statement
**Answer:**
Block of code
> **Grader: ❌ Incorrect.** A statement is *one* instruction, usually ending in `;`, like `return 0;`. A block is a group of statements inside `{ }`.

---

## Grade: C (75%)

| Result | Count | Terms |
|---|---|---|
| ✅ Correct | 13 | `//`, `<<`, comment, compiler, compile-time error, `cout`, executable, function, library, `main()`, object code, program, source code |
| ⚠️ Partly | 7 | C++, IDE, `import`, `#include`, linker, module, output |
| ❌ Incorrect | 2 | header, statement |

Scored as 1 point for correct, ½ for partly: 16.5 out of 22.

### What to do differently
1. **Say what it *does*, not just its name.** "Stream insertion operator" and "Integrated Development Environment" are labels. Ask yourself: "If someone had never seen this, would they know what it's for?"
2. **Don't repeat the term in its own definition.** "An error that happens during compilation" for compile-time error doesn't teach anything new.
3. **Add examples from your own code.** The instructions at the top ask for them, and none of the answers have one. An example also proves you know the term, and it would have caught "statement": you'd have pointed at `return 0;`, which isn't a block.
4. **Keep files and commands apart.** A *header* is a file, and `#include` is the command that uses it. The same goes for a *module* and `import`.
5. **Learn the build steps as one chain.** source code → compiler → object code → linker → executable. Three of your partly-right answers sit on that chain, so learning it in order fixes all of them.

**To review:** reread the chapter 1 sections on compiling and linking, and on headers and modules. Then rewrite header, statement, linker and module without looking.
