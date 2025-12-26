#include<iostream>
#include<vector>
using namespace std;
int main (){
	// Create a vector called cars that will store strings
	vector<string> cars = {"Volvo", "BMW", "Ford", "Mazda"};
	// Get the first element
	cout << cars[0]<<endl;  // Outputs Volvo

	// Get the second element
	cout << cars[1]<<endl;  // Outputs BMW

	// Print vector elements
	for (string car : cars) {
 	cout << car << "\n";
	}
	
	// Get the first element
	cout << cars.front()<<endl;

	// Get the last element
	cout << cars.back()<<endl;
	
	// Get the second element
	cout << cars.at(1)<<endl;
	
	// Get the third element
	cout << cars.at(2)<<endl;
	
	// Change the value of the first element
	cars[0] = "Opel";
	
	cout << cars[0]<<endl;  // Now outputs Opel instead of Volvo
	
	// Change the value of the first element
	cars.at(0) = "Opel";
	
	cout << cars.at(0)<<endl;  // Now outputs Opel instead of Volvo
	
	//អ្នកអាចប្រើមុខងារ .push_back() ដែលនឹងបន្ថែមធាតុនៅចុងបញ្ចប់នៃវ៉ិចទ័រ៖
	cars.push_back("Tesla");
	cars.push_back("VW");
	cars.push_back("Mitsubishi");
	cars.push_back("Mini");
	//ដើម្បីលុបធាតុមួយចេញពីវ៉ិចទ័រ អ្នកអាចប្រើ .pop_back() មុខងារដែលយកធាតុចេញពីចុងបញ្ចប់នៃវ៉ិចទ័រ៖
	cars.pop_back();
	//ដើម្បីដឹងថាវ៉ិចទ័រមានធាតុប៉ុន្មាន សូមប្រើ .size()មុខងារ៖
	cout << cars.size()<<endl;  // Outputs 
	//អនុគមន៍ .empty()ត្រឡប់ 1( ពិត ) ប្រសិនបើវ៉ិចទ័រទទេ និង 0( មិនពិត ) ប្រសិនបើវាមានធាតុមួយ ឬច្រើន៖
	cout << cars.empty()<<endl;  // Outputs 1 (The vector is empty)
	//អ្នកអាចរង្វិលជុំតាមធាតុវ៉ិចទ័រដោយប្រើ forរង្វិលជុំរួមបញ្ចូលគ្នាជាមួយ .size()មុខងារ៖
	for (int i = 0; i < cars.size(); i++) {
  	cout << cars[i] << "\n";
	}
	return 0;
}