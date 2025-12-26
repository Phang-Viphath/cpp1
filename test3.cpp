#include <iostream>

using namespace std;

int main() {
    int a[5];  // Array for stack
    int top = -1;  // Stack pointer

    // Push elements
    a[++top] = 5;
    a[++top] = 3;
    a[++top] = 7;
    a[++top] = 8;

    // Pop (remove top element)
    top--;

    // Print stack
    for (int i = 0; i <= top; i++) {
        cout << a[i] << " ";
    }

    return 0;
}
