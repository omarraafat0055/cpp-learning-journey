# C++ Learning Journey

A practical roadmap for learning C++ through short, focused programs. Each exercise is named after its main concept and opens directly as a C++ source file.

## Learning Roadmap

| Week | Main topics | Exercises |
|---|---|---:|
| [Week 01 — Fundamentals](Week%2001) | Hello World, output, variables, updates, and simple calculations | 7 |
| [Week 02 — Data Types & Operators](Week%2002) | Integer, floating-point and Boolean types, conversions, arithmetic, and conversion exercises | 9 |
| [Week 03 — Basic Conditions](Week%2003) | Comparisons, logical operators, precedence, and introductory `if` examples | 7 |
| [Week 04 — Advanced Conditions](Week%2004) | Nested conditions, ternary operator, practical conditions, maximum values, and `switch` | 11 |
| [Week 05 — Loops & Functions](Week%2005) | `for` and `while` loops, problem-solving, function calls, and variable scope | 6 |
| [Week 06 — Arrays](Week%2006) | Traversal, multiplication, search, minimum value, reversing, and sorting | 6 |
| [Week 07 — Pointers](Week%2007) | Pointer fundamentals and character pointers | 2 |

## Repository Structure

```text
cpp-learning-journey/
├── Week 01/
│   ├── 01 - Hello World.cpp
│   ├── 02 - Output.cpp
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

Each week contains its C++ files directly. There are no intermediate Day folders: selecting a topic file opens the code immediately. Numeric prefixes preserve the intended learning order when GitHub displays files alphabetically.

The roadmap moves from fundamentals to data types and operators, then conditions, loops and functions, arrays, and finally pointers.

## Build and Run

Install a C++ compiler such as **g++**, then compile the exercise you want:

```bash
g++ -std=c++17 "Week 01/01 - Hello World.cpp" -o hello-world
```

Run on Linux or macOS:

```bash
./hello-world
```

Run on Windows PowerShell:

```powershell
.\hello-world.exe
```

Replace the source path and output name with the exercise you want to run.

## File Naming

Files use short, clear topic names with a numeric prefix, such as `05 - Function Call.cpp`, `01 - Integer Types.cpp`, and `03 - Array Search.cpp`. Each file is named after its central topic or task, not supporting concepts that merely appear in it.

## Project Notes

- Each source file is an independent C++ practice program.
- This reorganization changes file paths and names only; program contents remain unchanged.
- Review and test each program while studying.
- New exercises should be added to the most relevant week and given the next numeric prefix.

---

**Goal:** Build C++ knowledge step by step through consistent practice.
