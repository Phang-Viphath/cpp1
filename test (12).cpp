#include <iostream>
#include <memory> // For smart pointers

void useUniquePtr() {
    std::unique_ptr<int> ptr = std::make_unique<int>(10);
    std::cout << "Unique pointer value: " << *ptr << std::endl;
}

void useSharedPtr() {
    std::shared_ptr<int> ptr1 = std::make_shared<int>(20);
    std::shared_ptr<int> ptr2 = ptr1; // Shared ownership

    std::cout << "Shared pointer value: " << *ptr1 << std::endl;
    std::cout << "Reference count: " << ptr1.use_count() << std::endl;
}

int main() {
    useUniquePtr();
    useSharedPtr();
    return 0;
}
// លទ្ធផល:

// yaml
// Copy code
// Unique pointer value: 10
// Shared pointer value: 20
// Reference count: 2
// ពន្យល់: std::unique_ptr ផ្តល់ការគ្រប់គ្រង memory ដោយស្វ័យប្រវត្តិមួយឯទេ។
//  std::shared_ptr មានការចំណាយមួយជាមួយការចែករំលែក ownership និងចំនួន references។