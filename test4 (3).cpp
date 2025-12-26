#include <iostream>
#include <vector>

void useVector(std::vector<int> v) {
    std::cout << "Vector size inside function: " << v.size() << std::endl;
}

int main() {
    std::vector<int> vec1 = {1, 2, 3, 4, 5};

    // Move the vector instead of copying
    useVector(std::move(vec1));

    std::cout << "Vector size after move: " << vec1.size() << std::endl;
    return 0;
}
// Move Semantics: គឺជាបច្ចេកទេសដែលអនុញ្ញាតឱ្យការបញ្ជូនទិន្នន័យរវាង objects ដោយមិនចាំបាច់ចម្លងទិន្នន័យដែលមានកម្រិតខ្ពស់។ 
// វាប្រើ std::move និង move constructor / move assignment operator។
// លទ្ធផល:

// arduino
// Copy code
// Vector size inside function: 5
// Vector size after move: 0
// ពន្យល់: std::move អនុញ្ញាតឱ្យបញ្ជូន ownership ដោយមិនចាំបាច់ចម្លងទិន្នន័យទាំងមូល។