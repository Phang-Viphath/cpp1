#include <iostream>

int main() {
    const int MAX_SIZE = 100;
    std::cout << "The maximum size is " << MAX_SIZE << std::endl;
    // MAX_SIZE = 200; // Error: assignment of read-only variable
    return 0;
}
// លទ្ធផល:

// arduino
// Copy code
// The maximum size is 100
// ពន្យល់: MAX_SIZE ត្រូវបានកំណត់ជាក CONSTANT ហើយមិនអាចផ្លាស់ប្តូរបានក្រៅពីការកំណត់ដំបូង។