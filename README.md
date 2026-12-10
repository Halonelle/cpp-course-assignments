# C++ programming assignments

![C++](https://img.shields.io/badge/C%2B%2B-17-00599C?logo=cplusplus&logoColor=white)
![Compiler](https://img.shields.io/badge/compiler-g%2B%2B-informational)
![Assignments](https://img.shields.io/badge/assignments-6-success)

My name is Darmen Zhengissov (group IT-2605), and these are my six C++ course assignments. They start with basic syntax and end with pointers, structures, and strings.

## Assignments

| # | Topic | Covers |
|---|-------|--------|
| 1 | [Basic Syntax & Selection Statements](01-basic-syntax-selection) | `cin`/`cout`, `if / else if`, nested `if`, ternary operator, `switch` |
| 2 | [Iteration Statements](02-iteration) | `while`, `do-while`, `for`, `break`, `continue` |
| 3 | [Arrays](03-arrays) | 1D arrays, bubble sort, 2D arrays, C-strings |
| 4 | [Functions](04-functions) | prototypes, recursion, overloading, header files |
| 5 | [Pointers](05-pointers) | pointer arithmetic, `new[]` / `delete[]`, dynamic 2D arrays, function pointers |
| 6 | [Structures and Strings](06-structures-strings) | `struct`, nested structs, arrays of structs, `std::string`, C-strings |

## How to build and run

Each program runs in the console and reads input from the keyboard.

```bash
cd 01-basic-syntax-selection
g++ -std=c++17 assignment1.cpp -o assignment1
./assignment1     # on Windows: assignment1.exe
```

Assignment 4 has two `.cpp` files, so compile them together:

```bash
cd 04-functions
g++ -std=c++17 assignment4.cpp m_ut.cpp -o assignment4
```
