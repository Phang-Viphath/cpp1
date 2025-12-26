#include <iostream>

int main() {
    const int value = 10;
    const int* ptr = &value;

    // *ptr = 15; // Error: assignment of read-only location
    std::cout << "Value: " << *ptr << std::endl;
    return 0;
}
// លទ្ធផល:

// makefile
// Copy code
// Value: 10
// ពន្យល់: ptr ជា pointer ទៅឲ្យតម្លៃ const, ដូចនេះវាមិនអាចកែប្រែតម្លៃដែលវាបញ្ជូនបានទេ។