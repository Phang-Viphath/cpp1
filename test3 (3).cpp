#include <iostream>

class MyClass {
public:
    void show() const { // Const member function
        std::cout << "This is a const member function." << std::endl;
    }
};

int main() {
    MyClass obj;
    obj.show(); // OK
    return 0;
}
// លទ្ធផល:

// vbnet
// Copy code
// This is a const member function.
// ពន្យល់: show() គឺជាមុខងារ const, ដូច្នេះវាមិនអាចផ្លាស់ប្តូរទិន្នន័យរបស់ MyClass object។