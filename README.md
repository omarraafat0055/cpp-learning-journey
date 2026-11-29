# C++ Learning Journey

A structured, hands-on repository documenting the fundamentals of C++ through small programs and practical exercises.

The repository follows a **seven-day weekly structure**. Each exercise is stored in its own clearly named `.cpp` file inside a numbered day folder. Every complete week contains seven exercises; the final week contains only the six exercises currently available.

## Learning Roadmap

| Week | Focus | Exercises |
|---|---|---:|
| [Week 01 — C++ Fundamentals](Week%2001) | First program, console output, variables, assignment, arithmetic with variables, and a simple age calculator | 7 |
| [Week 02 — Data Types and Basic Operations](Week%2002) | Boolean values, floating-point precision, type sizes, integer types, conversions, arithmetic operators, and unit conversion | 7 |
| [Week 03 — Expressions and Conditional Basics](Week%2003) | Increment and comparison operators, logical expressions, precedence, a simple calculator, and introductory `if` / `else` conditions | 7 |
| [Week 04 — Conditional Logic and Validation](Week%2004) | `else if`, nested conditions, conditional operator, even/odd checks, rank and grade classification, and speed checks | 7 |
| [Week 05 — Problem Solving and Pointers Introduction](Week%2005) | Finding the largest values, temperature conversion, `switch` statements, calculator, and pointer fundamentals | 7 |
| [Week 06 — Loops, Functions, and Array Traversal](Week%2006) | Countdown, factorial, summation, function calls, variable scope, and traversing arrays using pointers | 7 |
| [Week 07 — Pointer-Based Array Exercises](Week%2007) | Character arrays, modifying, multiplying, reversing, searching, finding minimum values, and sorting | 6 |

## Repository Structure

```text
cpp-learning-journey/
├── Week 01/
│   ├── Day 01/
│   │   └── hello-world.cpp
│   ├── Day 02/
│   └── ...
├── Week 02/
├── Week 03/
├── Week 04/
├── Week 05/
├── Week 06/
├── Week 07/
├── .gitignore
└── README.md
```

Each populated day folder contains one C++ source file. Day numbering starts at `Day 01` in each week and continues without gaps. There are no empty day folders or placeholder files.

## Build and Run

Make sure a C++ compiler such as **g++** is installed.

Compile an individual exercise:

```bash
g++ -std=c++17 "Week 01/Day 01/hello-world.cpp" -o hello-world
```

Run it on Linux or macOS:

```bash
./hello-world
```

Run it in Windows PowerShell:

```powershell
.\hello-world.exe
```

Replace the source-file path and output name with the exercise you want to run.

## Naming Convention

Source files use lowercase, descriptive names with hyphens. Each filename describes the program's actual subject or task, making the repository easier to browse and understand.

## Project Notes

- Exercises are kept as separate, independently compilable programs.
- The original C++ source code is preserved during organization; this update improves file names, folder locations, and documentation.
- These are practice exercises, not all production-ready programs. Some examples may contain logic or compilation issues and should be tested and reviewed while learning.
- New exercises should be placed in the next appropriate day based on the concept demonstrated by their code.

---

**Purpose:** Build a clear, consistent record of learning C++ through practice, experimentation, and progressively more challenging programs.
