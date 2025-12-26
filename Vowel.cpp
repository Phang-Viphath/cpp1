#include<iostream>
using namespace std;
int main (){
    char n;
    cout<<"Welcome to my Program"<<"\n";
    cout<<"Please input n: ";cin>>n;
    if(n == 'a' || n=='e' || n=='i' || n=='o' || n=='u'){
        cout<<"It's vowel.";
    }else{
        cout<<"It's consonant.";
    }
    return 0;
}