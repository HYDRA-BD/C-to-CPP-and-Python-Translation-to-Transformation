# C to C++ and Python: Translation to Transformation

A structured, comparative programming repository documenting the journey from foundational **C** to idiomatic **C++** and **Python**.

Each topic folder begins with working C implementations (221 programs across 121 topics) paired with matching `.cpp` and `.py` files ready to be translated and transformed step by step.

---

## Purpose & Philosophy

Moving between languages is most effective when broken into two deliberate phases:

1. **Translation (Syntax Mapping):**
   Convert the original C program into C++ and Python while keeping the underlying control flow, variables, and step-by-step logic intact. This builds fluency in I/O, types, operators, loops, and indexing across all three languages.
2. **Transformation (Idiomatic Refactoring):**
   Elevate the translated code to leverage each language's native strengths:
   - **C++:** Replace raw `char[]` buffers, `gets()`, and fixed arrays with `std::string`, `std::vector`, range-based `for` loops, `<algorithm>`, `<cmath>`, and `<iomanip>`.
   - **Python:** Replace manual counters, temporary swap variables, and character loops with `f-strings`, tuple unpacking, slicing (`s[::-1]`), list comprehensions, `enumerate()`, `zip()`, and built-in functions (`sum`, `min`, `max`, `abs`, `pow`).

---

## Repository Structure

Every topic folder mirrors a consistent three-language layout:

```text
C-to-C-and-Python-Translation-to-Transformation/
├── 2. Use of getchar/
│   ├── 2Getchar.c          # Original C implementation
│   ├── 2Getchar.cpp        # C++ translation / transformation target
│   └── 2Getchar.py         # Python translation / transformation target
├── ...
├── 197. Count Capital, Small, Digits and Others/
│   ├── 197. Count Capital, Small, Digits and Others.c
│   ├── 197. Count Capital, Small, Digits and Others.cpp
│   └── 197. Count Capital, Small, Digits and Others.py
├── Translation-Guide/
│   ├── C_to_CPP_and_Python_Guide.tex
│   └── C_to_CPP_and_Python_Guide.pdf
├── .gitignore
└── README.md
```

- **121 Topic Folders** | **221 `.c` files** | **221 `.cpp` stubs** | **221 `.py` stubs**
- **Reference Manual:** See [`Translation-Guide/C_to_CPP_and_Python_Guide.pdf`](Translation-Guide/C_to_CPP_and_Python_Guide.pdf) for a complete, printable LaTeX handbook tailored to every topic in this repository.

---

## Curriculum Roadmap

| Module | Topic Range | Core Concepts Covered |
| :--- | :---: | :--- |
| **1. I/O & Escape Sequences** | `2` – `21` | `getchar`, `putchar`, `printf`, `scanf`, `gets`/`fgets`/`puts`, escape sequences (`\a`, `\b`, `\f`, `\n`, `\r`, `\t`, `\v`, `\0`), `sizeof` |
| **2. Characters & Number Bases** | `22` – `30` | ASCII mapping, manual & library case conversion (`toupper`, `tolower`), Decimal / Octal / Hexadecimal conversions |
| **3. Arithmetic & Math Library** | `34` – `64` | Geometry formulas, temperature conversion, variable swapping, quadratic roots, `abs`, `sqrt`, `pow`, unary operators |
| **4. Branching & Conditionals** | `66` – `97` | `if-else` ladders, leap year, character classification, `switch` menus & calculator, ternary operator (`?:`) |
| **5. Loops, Number Theory & Series** | `99` – `140` | Tables, factorials, primes, GCD/LCM, digit reversal, palindrome & Armstrong numbers, arithmetic/harmonic/Fibonacci/Lucas series |
| **6. Star & Number Patterns** | `142` – `163` | Right/inverted/aligned triangles, pyramids, diamonds, hollow shapes, X pattern, Floyd's triangle, palindrome number pyramids |
| **7. 1D Arrays & 2D Matrices** | `164` – `180` | Array traversal, min/max/second-largest, linear search, copying, 2D matrix I/O, addition, multiplication, transpose, trace, triangle sums |
| **8. Strings & Character Analysis** | `182` – `197` | `strlen`, `strcpy`, `strcat`, `strcmp`, `strrev`, palindrome check, string swap, `strupr`/`strlwr`, vowel/consonant/word/digit counting |

---

## How to Run Locally

### C (GCC)
```bash
gcc "2. Use of getchar/2Getchar.c" -o app.exe && ./app.exe
```

### C++ (G++)
```bash
g++ -std=c++17 -Wall -Wextra "2. Use of getchar/2Getchar.cpp" -o app.exe && ./app.exe
```

### Python 3
```bash
python "2. Use of getchar/2Getchar.py"
```

---

## License

This repository is intended for personal learning, comparative language study, and educational reference.
