#include <iostream>
using namespace std;
    struct area{
        float length;
        float with;
        float a(){
             return length*with;
        }
        float b(){
            return (length+with)*2;
        }
    };
int main(){
    float a,b;
    cout<<"Enter number : a and b : ";
    cin>>a>>b;
    area r={a,b};
    area r1={a,b};
    cout<<r.a()<<"     "<<r1.b();  
    return 0;
}