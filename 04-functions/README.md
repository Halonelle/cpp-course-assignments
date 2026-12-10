# Assignment 4: Functions

| Task | Description |
|------|-------------|
| 1 | Draw a W × H rectangle of `*` (`void` function) |
| 2 | Return the larger of two numbers |
| 3 | Convert Celsius to Fahrenheit |
| 4 | Sum 1 to N with recursion |
| 5 | Absolute value, with overloads for `int` and `double` |
| 6 | Sum and product from a separate module (`m_ut.h` / `m_ut.cpp`) |

`assignment4.cpp` holds all six tasks. Task 6 calls `a()` and `m()`, which are declared in `m_ut.h` and defined in `m_ut.cpp`.

## Run

Compile both `.cpp` files together:

```bash
g++ -std=c++17 assignment4.cpp m_ut.cpp -o assignment4
./assignment4
```
