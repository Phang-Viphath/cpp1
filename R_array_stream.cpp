#include<iostream>
#include<fstream>
using namespace std;
int main() {
    system("cls");
    system("color a");
    int id;
    char name[20];
    char sex[10];
    char address[20];
    ifstream R_file;
    R_file.open("Person.txt", ios::in);
    if(!R_file) {
        cout<<"Error file not open...!"<<endl;
        return 1;
    }
    R_file>>id>>name>>sex>>address;
    while(!R_file.eof()) {
        cout<<"---------- Person ----------"<<endl;
        cout<<"ID       : "<<id<<endl;
        cout<<"Name     : "<<name<<endl;
        cout<<"Sex      : "<<sex<<endl;
        cout<<"Address  : "<<address<<endl;
        cout<<"----------------------------"<<endl;
        R_file>>id>>name>>sex>>address;
    }
    cout<<"Read file success...!"<<endl;
    R_file.close();
    return 0;
}