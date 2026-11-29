# C++ Learning Journey

A practical roadmap for learning C++ through short, focused programs. Each exercise lives in its own file, organized by week and day.

## Learning Roadmap

| Week | Main topics | Exercises |
|---|---|---:|
| [Week 01 — Fundamentals](Week%2001) | First program, output, variables, updates, sums, shopping total, age conversion | 7 |
| [Week 02 — Data Types](Week%2002) | Boolean, floating-point values, `sizeof`, integer types, conversions, arithmetic, units | 7 |
| [Week 03 — Expressions & Conditions](Week%2003) | Increment/decrement, comparisons, logic, precedence, calculator, `if` conditions | 7 |
| [Week 04 — Conditional Logic](Week%2004) | Eligibility, nested conditions, ternary operator, even/odd, rank, grades, speed | 7 |
| [Week 05 — Problem Solving & Pointers](Week%2005) | Finding maximum values, temperature conversion, `switch`, pointer basics | 7 |
| [Week 06 — Loops, Functions & Arrays](Week%2006) | Countdown, factorial, sums, functions, variable scope, array traversal | 7 |
| [Week 07 — Pointer & Array Practice](Week%2007) | Character pointers, array multiplication, reversing, minimum, search, sorting | 6 |

## Repository Structure

```text
cpp-learning-journey/
├── Week 01/
│   ├── Day 01/hello-world.cpp
│   ├── Day 02/output.cpp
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

Every populated day contains one exercise. Day folders are numbered in order, with no empty folders or placeholder files. Week 01–06 contain seven exercises each; Week 07 currently contains six.

## Build and Run

Install a C++ compiler such as **g++**, then compile the exercise you want:

```bash
g++ -std=c++17 "Week 01/Day 01/hello-world.cpp" -o hello-world
```

Run on Linux or macOS:

```bash
./hello-world
```

Run on Windows PowerShell:

```powershell
.\\hello-world.exe
```

Replace the source path and output name with the exercise you want to run.

## File Naming

File names are intentionally short and descriptive. They identify the main concept or task without repeating unnecessary phrases such as “using pointers” when the folder and roadmap already provide context.

## Project Notes

- Each source file is an independent C++ practice program.
- File renaming and organization do not change the program logic.
- These are learning exercises; review and test each program while studying.
- New exercises should be added to the next suitable day based on the code's actual topic.

---

**Goal:** Build C++ knowledge step by step through consistent practice.
