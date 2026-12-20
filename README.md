# WHO AM I?

## MY BACKGROUND
My name is **Austin Hawkins**. I am a former US Army 94F1P.
In layman's terms, that is a first-level Computer/Detection Systems Repairer with jump status.
During my time in the Army, I became intimately familiar with computer programming and anything software or hardware.
After the Army, I completed the Microsoft Software & Systems Academy (MSSA) in Server & Cloud Administration.
I am currently (as of December 2026) attending the University of West Florida to get my B.S. in Computer Science.

## WHAT THIS REPO IS
My solutions to the drills and exercises in the books I'm working through, all in one place.
I go chapter by chapter and commit as I go, so the history shows how I learned, not just where I ended up.

| Book | Folder | Status |
|---|---|---|
| *Programming: Principles and Practice Using C++* (3rd ed.), Bjarne Stroustrup | `ppp3/` | In progress |
| *C++ Primer* (5th ed.), Lippman, Lajoie and Moo | `cpp-primer/` | Reference |
| *Computer Systems: A Programmer's Perspective*, Bryant and O'Hallaron | `csapp/` | Planned |

## WHAT I'M AIMING FOR
- Low-level and systems programming in C++: storage engines, game servers, infrastructure, embedded and defense simulation
- A summer internship, nationally or with a Gulf Coast defense contractor
- My long-term project: a single-writer inventory engine with a write-ahead log, so a crash or a bad command can never duplicate an item

## LAYOUT
Each book has its own folder, and each chapter has its own folder inside it:

| Folder | Contents |
|---|---|
| `<book>/chNN/drills/` | The drills, which practice the chapter's basics |
| `<book>/chNN/exercises/` | The end-of-chapter exercises |

Chapter numbers have two digits (`ch01`, `ch02` ... `ch10`) so they stay in order.

## TOOLS
- **OS:** Ubuntu on WSL
- **Editor:** Helix, with clangd
- **Compiler:** g++ (C++23), with AddressSanitizer and UBSan on while learning
- **Debugger:** gdb
