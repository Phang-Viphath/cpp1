#include<iostream>
#include<map>
using namespace std;
int main(){
    // បង្កើតផែនទី
    // ដើម្បីបង្កើតផែនទី សូមប្រើ mapពាក្យគន្លឹះ ហើយបញ្ជាក់ ប្រភេទ សោ និងតម្លៃដែលវាគួរតែរក្សាទុកក្នុងតង្កៀបមុំ <>។ ជាចុងក្រោយ សូមបញ្ជាក់ឈ្មោះផែនទី ដូចជា៖ :map<keytype, valuetype> mapName

    // Create a map called people that will store strings as keys and integers as values
    // map<string, int> people
    // ប្រសិន​បើ​អ្នក​ចង់​បន្ថែម​ធាតុ​នៅ​ពេល​នៃ​ការ​ប្រកាស សូម​ដាក់​ពួក​វា​ក្នុង​បញ្ជី​ដែល​បំបែក​ដោយ​សញ្ញាក្បៀស នៅ​ខាង​ក្នុង​ដង្កៀប​អង្កាញ់ {}៖

    // Create a map that will store the name and age of different people
    // map<string, int> people = { {"John", 32}, {"Adele", 45}, {"Bo", 29} };
    // ចូលប្រើផែនទី
    // អ្នក​មិន​អាច​ចូល​ប្រើ​ធាតុ​ផែនទី​ដោយ​យោង​ទៅ​លេខ​លិបិក្រម ដូច​ជា​អ្នក​ចង់​ប្រើ​អារេ និង ​វ៉ិចទ័រ ។

    // ជំនួសមកវិញ អ្នកអាចចូលទៅកាន់ធាតុផែនទីដោយយោងទៅលើគន្លឹះរបស់វានៅក្នុងតង្កៀបការ៉េ []៖

    // Create a map that will store the name and age of different people
    map<string, int> people = { {"John", 32}, {"Adele", 45}, {"Bo", 29} };

    // Get the value associated with the key "John"
    cout << "John is: " << people["John"] << "\n";

    // Get the value associated with the key "Adele"
    cout << "Adele is: " << people["Adele"] << "\n";
    // អ្នកក៏អាចចូលប្រើធាតុជាមួយនឹង .at()មុខងារ

    // Create a map that will store the name and age of different people
    // map<string, int> people = { {"John", 32}, {"Adele", 45}, {"Bo", 29} };

    // Get the value associated with the key "Bo"
    cout << "Bo is: " << people.at("Bo") << "\n";
    // ចំណាំ៖ មុខងារ នេះ .at()ត្រូវបានគេពេញចិត្តជាញឹកញយលើតង្កៀបការ៉េ []ព្រោះវាបញ្ចេញសារកំហុស ប្រសិនបើធាតុមិនមាន៖

    // Try to access an element that does not exist (will throw an exception)
    cout << people.at("Jenny");
    // ផ្លាស់ប្តូរតម្លៃ
    // អ្នកក៏អាចផ្លាស់ប្តូរតម្លៃដែលភ្ជាប់ជាមួយសោ៖

    // Change John's value to 50 instead of 32
    people["John"] = 50;

    cout << "John is: " << people["John"];  // Now outputs John is: 50
    // ទោះយ៉ាងណាក៏ដោយ វាមានសុវត្ថិភាពជាងក្នុងការប្រើប្រាស់ .at()មុខងារ៖

    // Change John's value to 50 instead of 32
    people.at("John") = 50;

    cout << "John is: " << people.at("John");  // Now outputs John is: 50
    // បន្ថែមធាតុ
    // ដើម្បីបន្ថែមធាតុទៅក្នុងផែនទី វាជាការយល់ព្រមក្នុងការប្រើតង្កៀបការ៉េ []៖

    // Add new elements
    people["Jenny"] = 22;
    people["Liam"] = 24;
    people["Kasper"] = 20;
    people["Anja"] = 30;
    // ប៉ុន្តែអ្នកក៏អាចប្រើមុខងារ .insert()៖

    // Add new elements
    people.insert({"Jenny", 22});
    people.insert({"Liam", 24});
    people.insert({"Kasper", 20});
    people.insert({"Anja", 30});
    // ធាតុដែលមានគ្រាប់ចុចស្មើគ្នា
    // ផែនទីមិនអាចមានធាតុដែលមានសោស្មើគ្នាទេ។

    // ឧទាហរណ៍ ប្រសិនបើយើងព្យាយាមបន្ថែម "Jenny" ពីរដងទៅក្នុងផែនទី វានឹងរក្សាបានតែលេខទីមួយប៉ុណ្ណោះ៖

    // Trying to add two elements with equal keys
    people.insert({"Jenny", 22});
    people.insert({"Jenny", 30});
    // សរុបមក; តម្លៃអាចស្មើគ្នា ប៉ុន្តែសោត្រូវតែមានតែមួយគត់។

    // លុបធាតុ
    // ដើម្បីលុបធាតុជាក់លាក់ចេញពីផែនទី អ្នកអាចប្រើ .erase()មុខងារ៖

    // Remove an element by key
    people.erase("John");
    // ដើម្បីលុបធាតុទាំងអស់ចេញពីសំណុំ អ្នកអាចប្រើមុខងារ .clear()៖

    // Remove all elements
    people.clear();
    // ស្វែងរកទំហំផែនទី
    // ដើម្បីស្វែងយល់ថាតើផែនទីមានធាតុប៉ុន្មាន សូមប្រើ .size()មុខងារ៖

    cout << people.size();  // Outputs 3
    // ពិនិត្យមើលថាតើផែនទីទទេ
    // ប្រើ .empty()មុខងារដើម្បីរកមើលថាតើផែនទីទទេឬអត់។

    // មុខងារ .empty()ត្រឡប់ 1( ពិត ) ប្រសិនបើផែនទីទទេ ហើយ 0( មិនពិត ) បើមិនដូច្នេះទេ៖

    cout << people.empty();  // Outputs 0 (not empty)
    // ចំណាំ៖ អ្នកក៏អាចពិនិត្យមើលថាតើមានធាតុជាក់លាក់មួយដែរឬអត់ ដោយប្រើ មុខងារ។.count(key)

    // វាត្រឡប់ 1( ពិត ) ប្រសិនបើធាតុមាន និង 0( មិនពិត ) បើមិនដូច្នេះទេ៖

    // រង្វិលជុំតាមរយៈផែនទី
    // មធ្យោបាយងាយស្រួលក្នុងការធ្វើរង្វិលជុំតាមរយៈផែនទីគឺជាមួយនឹង រង្វិលជុំ សម្រាប់នីមួយៗ ។ ទោះយ៉ាងណាក៏ដោយ មានរឿងមួយចំនួនដែលត្រូវដឹង៖

    // អ្នកគួរតែប្រើ autoពាក្យគន្លឹះ (ណែនាំក្នុង C++ កំណែ 11) នៅខាងក្នុង forរង្វិលជុំ។ នេះអនុញ្ញាតឱ្យអ្នកចងក្រងកំណត់ប្រភេទទិន្នន័យត្រឹមត្រូវដោយស្វ័យប្រវត្តិសម្រាប់គូតម្លៃសោនីមួយៗ។
    // ដោយសារធាតុផែនទីមានទាំងកូនសោ និងតម្លៃ អ្នកត្រូវតែបញ្ចូល .firstដើម្បីចូលប្រើសោ និង .secondដើម្បីចូលប្រើតម្លៃនៅក្នុងរង្វិលជុំ។
    // ធាតុនៅក្នុងផែនទីត្រូវបានតម្រៀបដោយស្វ័យប្រវត្តិតាមលំដាប់ឡើងដោយគ្រាប់ចុចរបស់វា៖

    for (auto person : people) {
    cout << person.first << " is: " << person.second << "\n";
    }
    // លទ្ធផលនឹងមានៈ

    // Adele is: 45
    // Bo is: 29
    // John is: 32
    // ប្រសិនបើអ្នកចង់បញ្ច្រាសលំដាប់ អ្នកអាចប្រើ អនុគមន៍នៅខាងក្នុងតង្កៀបមុំដូចនេះ៖greater<type>
    for (auto person : people) {
    cout << person.first << " is: " << person.second << "\n";
    }
    // លទ្ធផលនឹងមានៈ

    // John is: 32
    // Bo is: 29
    // Adele is: 45
    return 0;
}