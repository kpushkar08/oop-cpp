#include <iostream>
#include <cstring>

class DynamicBuffer {
private:
    char* data;
    size_t length;

public:
    // Parameterized constructor
    explicit DynamicBuffer(const char* str = "") {
        length = std::strlen(str);
        data = new char[length + 1];
        std::strcpy(data, str);
    }

    // Deep Copy Constructor
    DynamicBuffer(const DynamicBuffer& other) {
        length = other.length;
        data = new char[length + 1];
        std::strcpy(data, other.data);
    }

    // Copy Assignment Operator
    DynamicBuffer& operator=(const DynamicBuffer& other) {
        if (this != &other) {
            delete[] data;
            length = other.length;
            data = new char[length + 1];
            std::strcpy(data, other.data);
        }
        return *this;
    }

    // Destructor
    ~DynamicBuffer() {
        delete[] data;
    }

    void update(const char* str) {
        delete[] data;
        length = std::strlen(str);
        data = new char[length + 1];
        std::strcpy(data, str);
    }

    void print(const char* label) const {
        std::cout << label << ": \"" << data << "\" (addr: " << static_cast<const void*>(data) << ")\n";
    }
};

int main() {
    DynamicBuffer original("Systems Programming");
    DynamicBuffer cloned = original; // Invokes deep copy constructor

    cloned.update("Modified Copy");
    original.print("Original");
    cloned.print("Cloned  ");
    return 0;
}
