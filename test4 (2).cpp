#include <iostream>

constexpr int square(int x) {
    return x * x;
}

int main() {
    constexpr int val = 5;
    std::cout << "Square of " << val << " is " << square(val) << std::endl;
    return 0;
}
// លទ្ធផល:

// csharp
// Copy code
// Square of 5 is 25
// ពន្យល់: constexpr អនុញ្ញាតឱ្យការគណនាតម្លៃនៅពេលក compile-time ជំនួសឱ្យ runtime ។