#include<iostream>
using namespace std;
    bool prime(int a){
        if(a<=1){
            return false;
        }
        for(int i=2;i<= (a/2) ;i++){
            if(a%2==0){
                return false;
            }
        }
        return true;
    }
int main(){
    for(int i=1;i<=10;i++){
        int a;
        cout<<"Enter Number Prime : ";cin>>a;
            if(prime(a)){
                cout<<"is Prime."<<endl;
            }else{
                cout<<"not Prime."<<endl;
            }
    }
    return 0;
}