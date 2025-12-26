#include <iostream>
using namespace std;

class Stack {
    int a[5];
    int size = 0;

public:
    void push(int x) {
        if (size >= 5) {
            cout << "Stack Overflow\n";
            return;
        }
        a[size] = x;
        size++;
    }

    void pop() {
        if (size == 0) {
            cout << "Stack Underflow\n";
            return;
        }
        size--;
    }

    int peek() {
        if (size == 0) {
            cout << "Stack is empty\n";
            return -1;
        }
        return a[size - 1];
    }

    void output() {
        for (int i = 0; i < size; i++) {
            cout << a[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    Stack obj;
    
    obj.push(1);
    obj.push(2);
    obj.push(3);
    obj.push(4);

    cout << "Top element (peek): " << obj.peek() << endl;

    obj.pop();
    obj.push(5);

    cout << "Top element (peek): " << obj.peek() << endl;

    obj.output();

    return 0;
}