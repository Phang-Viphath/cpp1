#include <iostream>
#include <stdexcept>

void divide(int a, int b) {
    if (b == 0) {
        throw std::invalid_argument("Division by zero is not allowed.");
    }
    std::cout << "Result: " << a / b << std::endl;
}

int main() {
    try {
        divide(10, 0); // Will throw an exception
    } catch (const std::invalid_argument& e) {
        std::cerr << "Caught an exception: " << e.what() << std::endl;
    }
    return 0;
}
// លទ្ធផល:

// csharp
// Copy code
// Caught an exception: Division by zero is not allowed.
// ពន្យល់: throw បង្ហាញ exception ដែលត្រូវបានចាប់ដោយ catch ដើម្បីគ្រប់គ្រងកំហុស។