# C++ Learning Journey

A structured, hands-on C++ roadmap. Every week contains **7 days**. Each day has its own folder, and every exercise is stored in a separate `.cpp` file.

## Learning Roadmap

| Week | Main topic | Day 01–07 |
|---|---|---|
| [Week 01](Week%2001) | C++ Fundamentals | Setup & first program · Output · Variables · Data types · Input · Operators · Review |
| [Week 02](Week%2002) | Conditional Statements | Basic if · Comparisons · Logical operators · Multiple conditions · if/else · Problem solving · Review |
| [Week 03](Week%2003) | Loops | while · do-while · for · Nested loops · break/continue · Counters & accumulators · Review |
| [Week 04](Week%2004) | Functions | Introduction · Parameters · Return values · Overloading · Scope · Recursion · Review |
| [Week 05](Week%2005) | Arrays | 1D arrays · Traversal · Sum & average · Min/max · Searching · 2D arrays · Review |
| [Week 06](Week%2006) | Strings | string basics · Input with getline · String operations · Character access · Iteration · Validation · Review |
| [Week 07](Week%2007) | Pointers | Addresses · Pointer basics · Dereferencing · Pointer arithmetic · Pointers & arrays · Pointer parameters · Review |
| [Week 08](Week%2008) | References & Memory | References · Pass by reference · const references · nullptr · Dynamic memory concepts · Memory safety · Review |
| [Week 09](Week%2009) | User-Defined Types & Files | struct · Nested structs · enum · Type aliases · File output · File input · Review |
| [Week 10](Week%2010) | Object-Oriented Programming | Classes & objects · Access control · Constructors · Destructors · Encapsulation · Methods · Review |

## Repository Structure

```text
.
├── Week 01/
│   ├── Day 01/
│   ├── Day 02/
│   ├── ...
│   └── Day 07/
├── Week 02/
│   └── Day 01/ ... Day 07/
├── ...
├── Week 10/
│   └── Day 01/ ... Day 07/
├── .gitignore
└── README.md
```

Each day folder is created in advance. A `.gitkeep` file marks days that do not have exercises yet; it will be replaced naturally as exercises are added. Existing C++ programs are preserved and placed according to their topics.

## Compile and Run

Using g++:

```bash
g++ -std=c++17 path/to/file.cpp -o program
./program
```

---

**Goal:** Build a strong C++ foundation through a consistent 7-day weekly schedule and practical exercises.
