#include <iostream>
#include <stack>
using namespace std;

int main() {
    stack<int> s;

    s.push(5);
    s.push(10);
    s.push(15);
    
    cout << "Top element: " << s.top() << endl;

    s.pop();

    cout << "New top element: " << s.top() << endl;
    cout << "Stack size: " << s.size() << endl;

    return 0;
}
