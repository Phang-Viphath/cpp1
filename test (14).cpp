#include <iostream>

// Function template
template <typename T>
T add(T a, T b) {
    return a + b;
}

int main() {
    std::cout << "Integer addition: " << add(3, 4) << std::endl;
    std::cout << "Double addition: " << add(3.5, 4.5) << std::endl;
    return 0;
}
// លទ្ធផល:

// sql
// Copy code
// Integer addition: 7
// Double addition: 8
// ពន្យល់: add() គឺជា function template ដែលអាចប្រើបានសម្រាប់ប្រភេទ data ផ្សេងៗដូចជា int និង double។