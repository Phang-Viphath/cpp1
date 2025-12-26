#include<iostream>
#include<fstream>
using namespace std;
int main(){
    system("cls");
    system("color a");
    string output;
        fstream file_read;
        file_read.open("speak.vbs", ios::in);
        // getline(file_read, output);
        file_read>>output;
        file_read.close();
        system("wscript speak.vbs");
        file_read.close();
    return 0;
}