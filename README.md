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




