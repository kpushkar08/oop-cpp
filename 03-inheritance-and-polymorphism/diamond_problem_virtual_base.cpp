#include <iostream>
#include <string>

class Device {
protected:
    std::string serialNumber;
public:
    explicit Device(std::string sn) : serialNumber(std::move(sn)) {}
    void printSerial() const { std::cout << "Serial: " << serialNumber << "\n"; }
};

class Scanner : virtual public Device {
public:
    explicit Scanner(const std::string& sn) : Device(sn) {}
    void scan() const { std::cout << "Scanning document...\n"; }
};

class Printer : virtual public Device {
public:
    explicit Printer(const std::string& sn) : Device(sn) {}
    void print() const { std::cout << "Printing document...\n"; }
};

class MultiFunctionUnit : public Scanner, public Printer {
public:
    explicit MultiFunctionUnit(const std::string& sn)
        : Device(sn), Scanner(sn), Printer(sn) {}
};

int main() {
    MultiFunctionUnit mfu("SN-2026-X9");
    mfu.printSerial(); // Unambiguous single Device subobject
    mfu.scan();
    mfu.print();
    return 0;
}
