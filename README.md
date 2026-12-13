# Object-Oriented Programming in C++ (`oop-cpp`)

Clean, modular C++17 implementations covering core object-oriented design principles, memory management, polymorphism, generic programming, and a capstone polymorphic ledger engine.

## Repository Structure

| Module | Topic | Key Concepts Demonstrated |
| :--- | :--- | :--- |
| `01-classes-and-constructors` | Memory & Lifecycle | Rule of Three (Deep Copy Constructor, Copy Assignment, Destructor), `static` class members, `friend` functions |
| `02-operator-overloading` | Algebraic & Stream Ops | Binary `+`, `*`, equality `==`, and `std::ostream` `<<` overloading |
| `03-inheritance-and-polymorphism` | Dynamic Dispatch | Pure virtual interfaces, `vtable` runtime polymorphism, virtual destructors, virtual inheritance (Diamond Problem) |
| `04-templates-and-exceptions` | Generic & Safe Code | Class templates (`Stack<T>`), custom exception hierarchies inheriting from `std::runtime_error` |
| `05-mini-system-project` | Capstone Engine | Polymorphic Banking Ledger combining abstract base classes, operator overloading, custom exceptions, and CSV stream persistence |

## Build & Run

Compile all modules at once using the included `Makefile`:

```bash
make
./bin/05-mini-system-project/banking_ledger_system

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

Exceptions separate "something went wrong" from "how to handle it." For example, a banking program can throw `InsufficientFundsException`, and the caller decides whether to show a message, retry, or stop. Inheriting from `std::runtime_error` also gives you a standard `.what()` message for free.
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
<summary><b>How do I build and run it?</b></summary>

You need a C++17 compiler (GCC, Clang, or MSVC) and `make`. From the repo folder:

    make
    ./bin/05-mini-system-project/banking_ledger_system

On Windows, use MSYS2 or WSL for `make`, and run the `.exe` with `.\` instead of `./`.
</details>

<details>
<summary><b>The program can't find my CSV file. What's wrong?</b></summary>

The ledger reads and writes CSV files relative to where you run the program. Run it from the repo root (as shown above), or check the file path in the source code.
</details>

<details>
<summary><b>Can I reuse this code or contribute?</b></summary>

Use it to learn and practice, and write your own versions for assignments. Bug reports and improvements are welcome through **Issues** or **Pull Requests**.
</details>
