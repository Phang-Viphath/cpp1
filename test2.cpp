#include <iostream>
#include <stack>

using namespace std;

int main() {
    stack<int> s;

    s.push(5);
    s.push(10);
    s.push(15);

    cout << "Top before pop: " << s.top() << endl;  // Output: 15

    s.pop();  // Remove top element (15)

    cout << "Top after pop: " << s.top() << endl;  // Output: 10

    return 0;
}
