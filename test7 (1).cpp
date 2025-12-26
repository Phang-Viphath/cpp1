#include<iostream>
#include<string>
using namespace std;

int main (){
    string input;
    cout<<"Please input : ";
    cin>>input;
    int count;

    for(int i=0;i<input.length();i++){
        if(input[i]=='a' || input[i]=='A'||input[i]=='e' || input[i]=='E'
        ||input[i]=='u' || input[i]=='U'||input[i]=='o' || input[i]=='O'
        ||input[i]=='I' || input[i]=='i'){
        count++;
        }
    }
    cout<<"Vowel : "<<count;
    return 0;
}