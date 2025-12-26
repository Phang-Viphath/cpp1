#include<iostream>
#include<fstream>
using namespace std;
int main(){
    system("cls");
    system("color a");
    string input,output;
    cout<<"Enter vbs: ";cin>>input;
        fstream file_write;
        file_write.open("speak.vbs", ios::out);
        file_write<<"Dim sapi"<<endl;
        file_write<<"Set sapi = CreateObject(\"sapi.spvoice\")"<<endl;
        file_write<<"sapi.Speak\""<<input<<"\""<<endl;
        file_write.close();
        system("wscript speak.vbs");
        file_write.close();

        fstream file_read;
        file_read.open("speak.vbs", ios::in);
        getline(file_read, output);
        file_read.close();
        system("wscript speak.vbs");
        file_read.close();
    return 0;
}