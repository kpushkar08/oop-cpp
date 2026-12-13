# Object-Oriented Programming in C++ (`oop-cpp`)

Clean, modular **C++17** implementations covering core object-oriented design principles, memory management, polymorphism, generic programming, and a capstone polymorphic ledger engine.

> **New to this?** Object-Oriented Programming (OOP) is a way of writing programs by bundling **data** and the **actions** on that data into a single unit called an *object*. Think of a `BankAccount`: it holds a balance and owner (data) and knows how to deposit and withdraw (actions). This repo shows how every major OOP idea works in C++, step by step, with small and readable programs.

---

## Table of Contents

- [Who Is This For?](#who-is-this-for)
- [OOP in Everyday Life](#oop-in-everyday-life)
- [Repository Structure](#repository-structure)
- [Learning Path](#learning-path)
- [Build & Run](#build--run)
- [Sample Output](#sample-output)
- [FAQ](#faq)
- [Glossary](#glossary)
- [Contributing](#contributing)
- [License](#license)
- [Author](#author)

---

## Who Is This For?

- Students learning OOP in college (C++ is the main language in many syllabi)
- Beginners moving from basic C or C++ to classes and objects
- Anyone revising for technical interviews or exams
- Developers who want to see *what happens behind the scenes* (memory, vtables, copy semantics)

---

## OOP in Everyday Life

| Concept | Everyday analogy |
| :--- | :--- |
| Class | A blueprint for a house |
| Object | An actual house built from that blueprint |
| Constructor | Building and setting up the house |
| Destructor | Demolishing it and cleaning up the site |
| Deep copy | Photocopying a document (two independent copies) |
| Shallow copy | Two people sharing one notebook (edit one, both change) |
| Operator overloading | Teaching `+` to add your own types, like two money amounts |
| Inheritance | A child inheriting traits from parents |
| Polymorphism | A "Play" button that does the right thing for music, video, or a podcast |
| Abstract class / interface | A contract: "anything that is a Shape must be able to compute its area" |
| Template | A cookie cutter that works for any dough (`int`, `double`, `string`) |
| Exception | A fire alarm: it signals a problem and lets someone else decide how to respond |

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

## Learning Path

Follow the numbering. Each module builds on the one before it.

```
01 Classes & Constructors
        ↓
02 Operator Overloading
        ↓
03 Inheritance & Polymorphism
        ↓
04 Templates & Exceptions
        ↓
05 Mini System Project (uses everything above)
```

---

## Build & Run

### What you need

- A **C++17** compiler: GCC, Clang, or MSVC
- `make`

| OS | How to get the tools |
| :--- | :--- |
| **Linux** | `sudo apt install g++ make` |
| **macOS** | `xcode-select --install` |
| **Windows** | Install [MSYS2](https://www.msys2.org/) (then `pacman -S mingw-w64-ucrt-x86_64-gcc make`) or use [WSL](https://learn.microsoft.com/windows/wsl/install) |

### Get the code

```bash
git clone https://github.com/kpushkar08/oop-cpp.git
cd oop-cpp
```

No git? On GitHub, click the green **Code** button, then **Download ZIP**, and extract it.

### Compile everything

```bash
make
```

### Run the capstone project

```bash
./bin/05-mini-system-project/banking_ledger_system
```

On Windows (PowerShell), use the `.exe` form:

```powershell
.\bin\05-mini-system-project\banking_ledger_system.exe
```

> Run commands from the **repository root** so that file paths (like the CSV ledger file) resolve correctly.

---

## Sample Output

Add a short snippet or screenshot here so beginners know what "success" looks like. For example:

```text
<paste the first few lines of your banking_ledger_system output here>
```

---

## FAQ

<details>
<summary><b>What is Object-Oriented Programming (OOP), in simple words?</b></summary>

OOP means organizing code around "objects" instead of loose functions. A `BankAccount` has data (balance, owner) and actions (deposit, withdraw) bundled together in one unit called a class. This keeps big programs tidy, reusable, and harder to break.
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

A shallow copy copies only the pointer, so both objects point to the same data. Changing one changes the other, and deleting one breaks the other. A deep copy creates fresh memory and copies the actual data, so each object is independent.
</details>

<details>
<summary><b>What is operator overloading?</b></summary>

It lets your own classes work with symbols like `+`, `*`, `==`, and `<<`. With overloading you can write `a + b` for two of your objects or `std::cout << account` to print one, instead of calling clunky functions.
</details>

<details>
<summary><b>What is polymorphism and what is a vtable?</b></summary>

Polymorphism means one interface, many behaviors. A `Shape*` pointer can point to a `Circle` or a `Square`, and calling `area()` runs the correct version for each. Internally, C++ uses a **vtable** (a lookup table of function addresses) to pick the right function at runtime.
</details>

<details>
<summary><b>Why do I need a virtual destructor?</b></summary>

If you delete a derived object through a base class pointer and the destructor isn't `virtual`, only the base part is cleaned up and the derived part leaks. Making the base destructor `virtual` fixes this.
</details>

<details>
<summary><b>What is the Diamond Problem?</b></summary>

It happens when class `D` inherits from `B` and `C`, and both `B` and `C` inherit from `A`. Without care, `D` ends up with two copies of `A`, causing ambiguity. **Virtual inheritance** makes sure `D` gets only one shared copy of `A`.
</details>

<details>
<summary><b>What are templates and why use them?</b></summary>

Templates let you write code once for any data type. Your `Stack<T>` works for `int`, `double`, or `std::string` without rewriting the class. The compiler generates the right version for each type you use.
</details>

<details>
<summary><b>Why custom exceptions instead of just printing errors?</b></summary>

Exceptions separate "something went wrong" from "how to handle it." A banking program can throw an `InsufficientFundsException`, and the caller decides whether to show a message, retry, or stop. Inheriting from `std::runtime_error` also gives you a standard `.what()` message for free.
</details>

<details>
<summary><b>Do I need to know C or C++ before this?</b></summary>

Basic C or C++ (variables, loops, functions, arrays) is enough. Pointers help in module 01, and the code shows how they are used.
</details>

<details>
<summary><b>Where should I start?</b></summary>

Follow the numbering: `01` → `02` → `03` → `04` → `05`. The capstone `05-mini-system-project` combines everything, so it makes the most sense after the earlier modules.
</details>

<details>
<summary><b>The program can't find my CSV file. What's wrong?</b></summary>

The ledger reads and writes CSV files relative to where you run the program. Run it from the repository root as shown in [Build & Run](#build--run), or check the file path in the source code.
</details>

<details>
<summary><b>Can I copy this code for assignments or interviews?</b></summary>

Use it to learn and practice. For assignments, understand the code and write it in your own way. For interviews, practice until you can write and explain every line yourself.
</details>

<details>
<summary><b>I found a bug or have a better idea. What should I do?</b></summary>

Open an **Issue** or send a **Pull Request**. Contributions are welcome.
</details>

---

## Glossary

| Term | Meaning |
| :--- | :--- |
| **Class** | A blueprint that defines data and behavior |
| **Object** | A real instance created from a class |
| **Constructor** | Special function that runs when an object is created |
| **Destructor** | Special function that runs when an object is destroyed |
| **Rule of Three** | If you write one of destructor, copy constructor, or copy assignment, you almost always need all three |
| **Deep copy** | Copy that duplicates the underlying data, not just the pointer |
| **`static` member** | Belongs to the class itself, shared by all objects |
| **`friend` function** | A non-member function allowed to access a class's private data |
| **Operator overloading** | Giving operators like `+` or `<<` meaning for your own types |
| **Inheritance** | A class reusing and extending another class |
| **Virtual function** | A function whose version is chosen at runtime based on the real object type |
| **Pure virtual function** | A virtual function with no body (`= 0`) that derived classes must implement |
| **Abstract class** | A class with at least one pure virtual function; cannot be instantiated |
| **vtable** | Hidden table C++ uses to find the right virtual function at runtime |
| **Virtual inheritance** | Inheritance that avoids duplicate base copies (solves the Diamond Problem) |
| **Template** | Code written once that works for many data types |
| **Exception** | An object thrown to signal an error, caught with `try`/`catch` |
| **RAII** | Resource Acquisition Is Initialization: tie resource cleanup to object lifetime |
| **Stream (`std::ostream`)** | A flow of data used for input/output, like `std::cout` or file output |
| **CSV** | A simple text file format with comma-separated values |

---

## Contributing

1. Fork the repository
2. Create a branch: `git checkout -b feature/my-improvement`
3. Commit your changes and push
4. Open a Pull Request

Please keep code in standard C++17 and compile cleanly with `-Wall -Wextra`.

---

## License

Add your license here (for example, MIT) and include a `LICENSE` file in the repo root.

---

## Author

**Pushkar Kumar**, B.Tech Computer Science & Engineering
GitHub: [@kpushkar08](https://github.com/kpushkar08)
