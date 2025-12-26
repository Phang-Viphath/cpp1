#include<iostream>
#include<set>
using namespace std;
int main(){
    //ប្រសិន​បើ​អ្នក​ចង់​បន្ថែម​ធាតុ​នៅ​ពេល​នៃ​ការ​ប្រកាស សូម​ដាក់​ពួក​វា​ក្នុង​បញ្ជី​ដែល​បំបែក​ដោយ​សញ្ញាក្បៀស នៅ​ខាង​ក្នុង​ដង្កៀប​អង្កាញ់ {}៖

    // Create a set called cars that will store strings
    set<string> cars = {"Volvo", "BMW", "Ford", "Mazda"};

    // Print set elements
    for (string car : cars) {
    cout << car << "\n";
    }
    // ដូចដែលអ្នកអាចមើលឃើញពីលទ្ធផលខាងលើ ធាតុនៅក្នុងសំណុំត្រូវបានតម្រៀបដោយស្វ័យប្រវត្តិ។ ក្នុងករណីនេះ តាមអក្ខរក្រម ដូចដែលយើងកំពុងធ្វើការជាមួយខ្សែអក្សរ។
    //ប្រសិនបើអ្នករក្សាទុកចំនួនគត់ក្នុងសំណុំ តម្លៃដែលបានត្រឡប់មកវិញត្រូវបានតម្រៀបជាលេខ៖

    // Create a set called numbers that will store integers
    set<int> numbers = {1, 7, 3, 2, 5, 9};

    // Print set elements
    for (int num : numbers) {
    cout << num << "\n";
    }
    //តម្រៀបសំណុំតាមលំដាប់ចុះ
    //តាមលំនាំដើម ធាតុនៅក្នុងសំណុំមួយត្រូវបានតម្រៀបតាមលំដាប់ឡើង។ ប្រសិនបើអ្នកចង់បញ្ច្រាសលំដាប់ អ្នកអាចប្រើ អនុគមន៍នៅខាងក្នុងតង្កៀបមុំដូចនេះ៖greater<type>

    // Sort elements in a set in descending order
    set<int, greater<int>> numbers1 = {1, 7, 3, 2, 5, 9};
    // Print the elements
    for (int num : numbers1) {
    cout << num << "\n";
    }
    //ដើម្បីបន្ថែមធាតុទៅសំណុំ អ្នកអាចប្រើមុខងារ .insert()៖

    // Add new elements
    cars.insert("Tesla");
    cars.insert("VW");
    cars.insert("Toyota");
    cars.insert("Audi");
    return 0;
}