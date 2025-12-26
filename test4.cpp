#include <iostream>
using namespace std;

class Stack{
    int a[5];
    int size = 0;
    public:
    void push(int x){
        if (size >= 5) {
            cout << "Stack Overflow\n";
            return;
        }
        a[size] = x;
        size++;
    }
    void pop(){
        if(size == 0){
            cout << "Stack Underflow\n";
            return;
        }
        size--;
    }
    void output(){
        for(int i=0;i<size;i++){
            cout<<a[i]<<" ";
        }
    }
};

int main() {
    Stack obj;
    obj.push(1);
    obj.push(2);
    obj.push(3);
    obj.pop();
    obj.push(4);
    obj.push(5);
    obj.output();
    return 0;
}
