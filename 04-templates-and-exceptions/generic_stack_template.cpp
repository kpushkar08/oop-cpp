#include <iostream>
#include <vector>
#include <stdexcept>

class StackUnderflowException : public std::runtime_error {
public:
    explicit StackUnderflowException(const std::string& msg)
        : std::runtime_error(msg) {}
};

template <typename T>
class Stack {
private:
    std::vector<T> elements;

public:
    void push(const T& item) {
        elements.push_back(item);
    }

    T pop() {
        if (elements.empty()) {
            throw StackUnderflowException("Attempted pop() on an empty stack");
        }
        T topItem = elements.back();
        elements.pop_back();
        return topItem;
    }

    size_t size() const { return elements.size(); }
};

int main() {
    Stack<int> s;
    s.push(10);
    s.push(20);

    try {
        std::cout << "Popped: " << s.pop() << "\n";
        std::cout << "Popped: " << s.pop() << "\n";
        std::cout << "Popped: " << s.pop() << "\n"; // Triggers exception
    } catch (const StackUnderflowException& ex) {
        std::cerr << "Caught Exception: " << ex.what() << "\n";
    }
    return 0;
}
