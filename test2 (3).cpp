#include <iostream>
#include <string>
using namespace std;

int main() {
    string myString = "Hello";
    myString[0] = 'J'; // Changes the first character to 'J'
    cout << myString;  // Prints "Jello"
    return 0;
}
