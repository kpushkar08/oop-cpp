# Object-Oriented Programming in C++ (`oop-cpp`)

![Language](https://img.shields.io/badge/language-C%2B%2B17-blue)
![Build](https://img.shields.io/badge/build-Makefile-green)
![Focus](https://img.shields.io/badge/focus-OOP%20%7C%20Interviews%20%7C%20Learning-orange)

Clean, modular C++17 implementations covering core object-oriented design principles, memory management, polymorphism, generic programming, and a capstone polymorphic ledger engine.

> **New to this?** Object-Oriented Programming (OOP) is a way of writing code by bundling *data* and the *actions on that data* into units called **objects**. Think of a `BankAccount`: it stores a balance and knows how to deposit and withdraw. This repo teaches OOP step by step, with small, readable C++ programs, ending in a mini banking system that uses everything you've learned.

---

## Table of Contents

- [Who Is This For?](#who-is-this-for)
- [Repository Structure](#repository-structure)
- [OOP Concepts in Everyday Terms](#oop-concepts-in-everyday-terms)
- [Suggested Learning Path](#suggested-learning-path)
- [Build & Run](#build--run)
- [FAQ](#faq)
- [Glossary](#glossary)
- [Contributing](#contributing)
- [License](#license)
- [Author](#author)

---

## Who Is This For?

- Students learning C++ and OOP in college
- Beginners who want to understand *how* OOP works, not just use it
- Anyone revising before a technical interview
- Developers coming from Java or Python who want to see what happens under the hood

---

## Repository Structure

| Module | Topic | Key Concepts Demonstrated |
| :--- | :--- | :--- |
| `01-classes-and-constructors` | Memory & Lifecycle | Rule of Three (Deep Copy Constructor, Copy Assignment, Destructor), `static` class members, `friend` functions |
| `02-operator-overloading` | Algebraic & Stream Ops | Binary `+`, `*`, equality `==`, and `std::ostream` `<<` overloading |
| `03-inheritance-and-polymorphism` | Dynamic Dispatch | Pure virtual interfaces, `vtable` runtime polymorphism, virtual destructors, virtual inheritance (Diamond Problem) |
| `04-templates-and-exceptions` | Generic & Safe Code | Class templates (`Stack<T>`), custom exception hierarchies inheriting from `std::runtime_error` |
| `05-mini-system-project` | Capstone Engine | Polymorphic Banking Ledger combining abstract base classes, operator overloading, custom exceptions, and CSV stream persistence |

---

## OOP Concepts in Everyday Terms

| Concept | Everyday analogy |
| :--- | :--- |
| Class | A blueprint for a house |
| Object | An actual house built from that blueprint |
| Constructor / Destructor | Moving into a house / handing back the keys and cleaning up |
| Deep Copy | Photocopying a whole document, so edits to the copy don't touch the original |
| Operator Overloading | Teaching `+` to add two of *your* things (like two `Money` amounts) |
| Inheritance | A child inheriting traits from a parent, then adding its own |
| Polymorphism | A "Play" button that does the right thing for music, video, or a podcast |
| Abstract Class | A job description: it says what must be done, not how |
| Template | A cookie cutter that works for any dough (`int`, `double`, `string`) |
| Exception | A fire alarm: it signals a problem so someone else can decide how to react |

---

## Suggested Learning Path

```
01 Classes & Constructors  →  02 Operator Overloading  →  03 Inheritance & Polymorphism
        →  04 Templates & Exceptions  →  05 Mini System Project
```

Each module builds on the one before it. The capstone (`05`) combines everything, so it makes the most sense once you've seen the earlier modules.

---

## Build & Run

**Requirements:** a C++17 compiler (GCC, Clang, or MSVC) and `make`.

### 1. Get the code

```bash
git clone https://github.com/kpushkar08/oop-cpp.git
cd oop-cpp
```

No git? Click the green **Code** button on GitHub, choose **Download ZIP**, extract it, and open a terminal in that folder.

### 2. Build everything

```bash
make
```

### 3. Run the capstone project

```bash
./bin/05-mini-system-project/banking_ledger_system
```

### Platform notes

| Platform | How to get a compiler and `make` |
| :--- | :--- |
| **Linux** | `sudo apt install build-essential` |
| **macOS** | `xcode-select --install` |
| **Windows** | Install [MSYS2](https://www.msys2.org/) or use WSL, then run the commands above. In PowerShell, run executables as `.\program.exe` instead of `./program`. |

---

## FAQ

<details>
<summary><b>What is Object-Oriented Programming (OOP), in simple words?</b></summary>

OOP means organizing code around "objects" instead of loose functions. Think of a `BankAccount`: it has data (balance, owner) and actions (deposit, withdraw) bundled together in one unit called a class. This keeps big programs tidy, reusable, and harder to break.
</details>

<details>
<summary><b>Why C++ and not Java or Python?</b></summary>

C++ lets you see what OOP does behind the scenes: how objects are created and destroyed, how memory is managed, and how virtual functions are resolved at runtime. Java and Python hide most of this. Learning it in C++ gives you a deeper understanding that carries over to every other language.
</details>

<details>
<summary><b>What is the "Rule of Three" in module 01?</b></summary>

If your class manages memory itself (using `new`/`delete`), you must write three things: a **destructor** (cleans up), a **copy constructor** (makes a true copy), and a **copy assignment operator** (copies into an existing object). Skip any of them and you risk crashes or memory leaks from two objects sharing the same memory.
</details>

<details>
<summary><b>What is a deep copy vs a shallow copy?</b></summary>

A shallow copy copies only the pointer, so both objects point to the same data (changing one changes the other, and deleting one breaks the other). A deep copy creates fresh memory and copies the actual data, so each object is independent.
</details>

<details>
<summary><b>What is operator overloading?</b></summary>

It lets your own classes work with symbols like `+`, `*`, `==`, and `<<`. For example, with overloading you can write `a + b` for two `Matrix` objects or `cout << account` to print one, instead of calling clunky functions.
</details>

<details>
<summary><b>What is polymorphism and what is a vtable?</b></summary>

Polymorphism means one interface, many behaviors. A `Shape*` pointer can point to a `Circle` or a `Square`, and calling `area()` runs the correct version for each. Internally, C++ uses a **vtable** (a lookup table of function addresses) to pick the right function at runtime.
</details>

<details>
<summary><b>Why do I need a virtual destructor?</b></summary>

If you delete a derived object through a base class pointer and the destructor isn't `virtual`, only the base part is cleaned up. The derived part leaks memory. Making the base destructor `virtual` fixes this.
</details>

<details>
<summary><b>What is the Diamond Problem?</b></summary>

It happens when class D inherits from B and C, and both B and C inherit from A. Without care, D ends up with two copies of A, causing ambiguity. **Virtual inheritance** makes sure D gets only one shared copy of A.
</details>

<details>
<summary><b>What are templates and why use them?</b></summary>

Templates let you write code once for any data type. Your `Stack<T>` works for `int`, `double`, or `string` without rewriting the class three times. The compiler generates the right version for each type you use.
</details>

<details>
<summary><b>Why custom exceptions instead of just printing errors?</b></summary>

Exceptions separate "something went wrong" from "how to handle it." For example, a banking program can throw an `InsufficientFundsException`, and the caller decides whether to show a message, retry, or stop. Inheriting from `std::runtime_error` also gives you a standard `.what()` message for free.
</details>

<details>
<summary><b>Do I need to know C before learning this?</b></summary>

Basic C or C++ (variables, loops, functions, arrays) is enough. Pointers are helpful for module 01, but the code shows how they're used.
</details>

<details>
<summary><b>Where should I start?</b></summary>

Follow the numbering: `01` → `02` → `03` → `04` → `05`. The capstone `05-mini-system-project` combines everything, so it makes the most sense after you've seen the earlier modules.
</details>

<details>
<summary><b>The program can't find my CSV file. What's wrong?</b></summary>

The ledger reads and writes CSV files relative to where you run the program. Run it from the repo root (as shown above), or check the file path in the source code.
</details>

<details>
<summary><b>Can I reuse this code or contribute?</b></summary>

Use it to learn and practice, and write your own versions for assignments. Bug reports and improvements are welcome through **Issues** or **Pull Requests**.
</details>

---

## Glossary

| Term | Meaning |
| :--- | :--- |
| **Class** | A blueprint that defines data and behavior |
| **Object** | A real instance created from a class |
| **Constructor** | Special function that runs when an object is created |
| **Destructor** | Special function that runs when an object is destroyed |
| **Rule of Three** | If you write one of destructor, copy constructor, or copy assignment, you probably need all three |
| **Deep Copy** | Copying the actual data, not just the pointer to it |
| **Operator Overloading** | Giving operators like `+` or `<<` meaning for your own classes |
| **Inheritance** | A class reusing and extending another class |
| **Polymorphism** | Calling the same function name and getting behavior that fits the actual object |
| **Virtual Function** | A function that can be overridden and is resolved at runtime |
| **Pure Virtual Function** | A virtual function with no body (`= 0`), which makes the class abstract |
| **vtable** | A hidden table C++ uses to find the right virtual function at runtime |
| **Abstract Class** | A class that can't be instantiated and exists to define an interface |
| **Template** | Code written once that works for many data types |
| **Exception** | A signal that something went wrong, handled with `try` / `catch` |
| **`static` member** | A value shared by all objects of a class |
| **`friend` function** | A function allowed to access a class's private members |

---

## Contributing

Contributions are welcome.

1. Fork the repository
2. Create a branch: `git checkout -b feature/your-change`
3. Commit your changes and push the branch
4. Open a Pull Request describing what you changed

Found a bug or have a question? Open an **Issue**.

---

## License
*This project is licensed under the MIT License. See `LICENSE` for details."*

---

## Author

**Pushkar Kumar** — B.Tech Computer Science & Engineering

[![GitHub](https://img.shields.io/badge/GitHub-@kpushkar08-181717?style=flat-square&logo=github)](https://github.com/kpushkar08)
[![Portfolio](https://img.shields.io/badge/Portfolio-kpushkar.netlify.app-0EA5E9?style=flat-square)](https://kpushkar.netlify.app)
