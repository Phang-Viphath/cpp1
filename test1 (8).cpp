#include <iostream>

int main() {
    int value = 10;
    int anotherValue = 20;
    
    // Const pointer
    int* const ptr = &value;
    *ptr = 15; // OK, modifying value
    // ptr = &anotherValue; // Error: assignment of read-only variable

    std::cout << "Value: " << *ptr << std::endl;
    return 0;
}
// លទ្ធផល:

// makefile
// Copy code
// Value: 15
// ពន្យល់: ptr ជា pointer ដែលមានតម្លៃ const, ដូចនេះវាសមរម្យឱ្យផ្លាស់ប្តូរតម្លៃដែល pointer 
// បញ្ជូន, ប៉ុន្តែ pointer ដល់មួយវាទៅទៀតមិនអាចកែប្រែបាន។