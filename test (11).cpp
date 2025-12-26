#include <iostream>
#include <thread>

void printHello() {
    std::cout << "Hello from thread!" << std::endl;
}

int main() {
    std::thread t(printHello); // Create a new thread
    t.join(); // Wait for the thread to finish
    return 0;
}
// លទ្ធផល:

// arduino
// Copy code
// Hello from thread!
// ពន្យល់: std::thread អនុញ្ញាតឱ្យបង្កើត និងប្រតិបត្ដិការជាមួយ threads។ join() អនុញ្ញាតឱ្យកម្មវិធីចាំឱ្យ thread បញ្ចប់មុនចូលបញ្ចប់។