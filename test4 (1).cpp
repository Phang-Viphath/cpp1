#include <iostream>
using namespace std;

struct Name {
    string Name;

    void input() {
        cout << "Enter Name : ";cin>>Name;
    }

    void output() {
        cout << "Name : " << Name << endl;
    }
};

int main() {
    Name opj[20];

    for(int i=0;i<=20;i++){
        opj[i].input();
    };
    
    for(int i=0;i<=20;i++){
        if( opj[i].Name == "a" && opj[i].Name == "A" ){

        }
    }
    return 0;
}