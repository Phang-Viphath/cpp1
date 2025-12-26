#include<iostream>
#include <list>
using namespace std;
int main(){
    //ដើម្បីបង្កើតបញ្ជី ប្រើ listពាក្យគន្លឹះ ហើយបញ្ជាក់ ប្រភេទ តម្លៃដែលវាគួររក្សាទុកក្នុងតង្កៀបមុំ <> ហើយបន្ទាប់មកឈ្មោះបញ្ជីដូចជា៖ .list<type> listName
    // Create a list called cars that will store strings
    //ប្រសិន​បើ​អ្នក​ចង់​បន្ថែម​ធាតុ​នៅ​ពេល​នៃ​ការ​ប្រកាស សូម​ដាក់​ពួក​វា​ក្នុង​បញ្ជី​ដែល​បំបែក​ដោយ​សញ្ញាក្បៀស នៅ​ខាង​ក្នុង​ដង្កៀប​អង្កាញ់ {}៖
    list<string> cars = {"Volvo", "BMW", "Ford", "Mazda"};

    // Print list elements
    for (string car : cars) {
    cout << car << "\n";
    }
    // អ្នកអាចចូលប្រើធាតុទីមួយ ឬចុងក្រោយដោយប្រើ .front()និង .back()មុខងាររៀងៗខ្លួន៖
    // Get the first element
    cout << cars.front();  // Outputs Volvo

    // Get the last element
    cout << cars.back();  // Outputs Mazda

    // Change the value of the first element
    cars.front() = "Opel";

    // Change the value of the last element
    cars.back() = "Toyota";

    cout << cars.front(); // Now outputs Opel instead of Volvo
    cout << cars.back();  // Now outputs Toyota instead of Mazda
    // ដើម្បីបន្ថែមធាតុទៅក្នុងបញ្ជី អ្នកអាចប្រើ .push_front() ដើម្បីបញ្ចូលធាតុនៅដើមបញ្ជី ហើយ .push_back() បន្ថែមធាតុនៅចុងបញ្ចប់៖

    // Add an element at the beginning
    cars.push_front("Tesla");

    // Add an element at the end
    cars.push_back("VW");

    // ដើម្បីលុបធាតុចេញពីបញ្ជី ប្រើ .pop_front() ដើម្បីលុបធាតុចេញពីដើមបញ្ជី ហើយ .pop_back() លុបធាតុមួយនៅចុងបញ្ចប់៖

    // Remove the first element
    cars.pop_front();

    // Remove the last element
    cars.pop_back();

    return 0;
}