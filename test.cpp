#include <iostream>
#include <unordered_map>

int main() {
    std::unordered_map<std::string, int> myUnorderedMap;

    // បន្ថែមគូ key-value
    myUnorderedMap["apple"] = 5;
    myUnorderedMap["banana"] = 3;
    myUnorderedMap["orange"] = 7;

    // បង្ហាញតម្លៃដោយប្រើ key
    std::cout << "Apple: " << myUnorderedMap["apple"] << std::endl;

    // ចេញគូទាំងអស់
    for (const auto& pair : myUnorderedMap) {
        std::cout << pair.first << ": " << pair.second << std::endl;
    }
    return 0;
}
// មុខងារ: unordered_map គឺជា associative container ដែលផ្ទុកគូ key-value ហើយអនុវត្តតាម hash table។
//  វាអាចផ្តល់ភាពលឿននៃការស្វែងរក និងបន្ថែមជាមួយ O(1)។
// លទ្ធផលអាចខុសគ្នា (ដោយសារតែការរៀបចំជាមួយ Hash Table)
// makefile
// Copy code
// Apple: 5
// banana: 3
// apple: 5
// orange: 7
// ពន្យល់: unordered_map ផ្តល់សមត្ថភាពស្វែងរកលឿនជាមួយការចំណាយ O(1) ប៉ុន្តែមិនធានាលំដាប់នៃធាតុទេ។