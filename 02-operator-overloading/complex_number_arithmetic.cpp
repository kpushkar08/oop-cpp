#include <iostream>

class Complex {
private:
    double real;
    double imag;

public:
    Complex(double r = 0.0, double i = 0.0) : real(r), imag(i) {}

    Complex operator+(const Complex& rhs) const {
        return Complex(real + rhs.real, imag + rhs.imag);
    }

    Complex operator*(const Complex& rhs) const {
        return Complex(
            real * rhs.real - imag * rhs.imag,
            real * rhs.imag + imag * rhs.real
        );
    }

    bool operator==(const Complex& rhs) const {
        return real == rhs.real && imag == rhs.imag;
    }

    friend std::ostream& operator<<(std::ostream& os, const Complex& c) {
        os << c.real << (c.imag >= 0 ? " + " : " - ") << std::abs(c.imag) << "i";
        return os;
    }
};

int main() {
    Complex a(3.0, 4.0), b(1.0, -2.0);
    std::cout << "A     = " << a << "\n";
    std::cout << "B     = " << b << "\n";
    std::cout << "A + B = " << (a + b) << "\n";
    std::cout << "A * B = " << (a * b) << "\n";
    return 0;
}
