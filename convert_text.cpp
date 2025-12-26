#include <iostream>
using namespace std;
    bool number(int prime) {
        if(prime<=1){
            return false;
        }
        for(int i=2;(i<=(prime/2));i++){
            if(prime%i==0){
                return false;
            }
        }
        return true;
    }
    long long factorial(int n) {
        long long result = 1;
        for (int i = 1; i <= n; i++) {
            result *= i;
        }
        return result;
    }
    string txt(int number_index_array){
        string text_0[]={"","one","two","three","four","five",
                        "six","seven","eight","nine","ten",
                        "eleven","twelve","thirteen","fourteen","fifteen",
                        "sixteen","seventeen","eighteen","nineteen"};
        string text_1[]={"","","twenty","thirty","forty","fifty",
                        "sixty","seventy","eighty","ninety"};
        string text_2[]={"","one hundred","two hundred","three hundred",
                        "four hundred","five hundred","six hundred",
                        "seven hundred","eight hundred","nine hundred"};
        string text_3[]={"","one thousand","two thousand","three thousand",
                        "four thousand","five thousand","six thousand",
                        "seven thousand","eight thousand","nine thousand","ten thousand"};
        if (number_index_array<=19){
            return text_0[number_index_array];
        }else if(number_index_array<=99){
            return text_1[number_index_array/10]+(" "+txt(number_index_array%10));
        }else if(number_index_array<=999){
            return text_2[number_index_array/100]+(" "+txt(number_index_array%100));
        }else if(number_index_array<=10000){
            return text_3[number_index_array/1000]+(" "+txt(number_index_array%1000));
        }else{
            return "|=>{1-10000}";
        }
    }
int main() {
    system("cls");
    system("color a");
    int op;
    do{
        cout<<"+--------+ Menu +--------+\n"
            <<"| 1. Check Prime         |\n"
            <<"| 2. factorial           |\n"
            <<"| 3. number convert text |\n"
            <<"| 4. Exit                |\n"
            <<"+------------------------+\n";
        cout<<"Enter option : ";cin>>op;
        switch(op){
        case 1:{
            int prime;
            cout<<"Enter a number : ";cin>>prime;
            if(number(prime)){
                cout<<"It's a prime number"<<endl;
            }else{
                cout<<"It's not a prime number"<<endl;
            }
        }break;
        case 2:{
            int n;
            cout << "Enter a number to calculate factorial: ";
            cin >> n;
            cout << "The factorial of " << n << "! is " << factorial(n) << endl;
        }break;
        case 3:{
            int number_index_array;
            cout<<"Enter number convert text (1-10000) : ";cin>>number_index_array;
            cout<<"convert text : "<<txt(number_index_array)<<endl;
        }break;
        case 4:{
            cout<<"Exit."<<endl;
        }break;
        default:
            cout<<"Not option!"<<endl;
            break;
        }
    }while (op!=4);
    return 0;
}