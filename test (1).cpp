#include <iostream>
#include <queue>
#include <stack>

int main() {
    // queue example
    std::queue<int> myQueue;
    myQueue.push(1);
    myQueue.push(2);
    myQueue.push(3);

    std::cout << "Queue front: " << myQueue.front() << std::endl;
    myQueue.pop();

    // stack example
    std::stack<int> myStack;
    myStack.push(1);
    myStack.push(2);
    myStack.push(3);

    std::cout << "Stack top: " << myStack.top() << std::endl;
    myStack.pop();

    return 0;
}
// queue: គឺជា container ដែលអនុវត្តពិធីបណ្តើរ (FIFO) ដែលមានន័យថាការចេញធាតុធ្វើដំបូង (push) និងចេញចុងក្រោយ (pop)។
// stack: គឺជា container ដែលអនុវត្តពិធីបណ្តើរ (LIFO) ដែលមានន័យថាការចេញធាតុចុងក្រោយ (push) និងចេញដំបូង (pop)។
// លទ្ធផល:
// yaml
// Copy code
// Queue front: 1
// Stack top: 3
// ពន្យល់: queue អនុញ្ញាត push និង pop ពីទិញកំពូលនិងបាត។ ចំណែកឯ stack push និង pop នៅកំពូលនិងបាត។