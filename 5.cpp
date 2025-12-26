#include <iostream>
#include <fstream>
using namespace std;
  class Person{
      private:
          string id;
          string name;
          string dob;
      public:
          Person(){
            id;
            name;
            dob;
      }
          Person(string id,string name,string dob){
            this->id=id;
          this->name=name;
          this->dob=dob;
      }
          void Input(){
              cout<<"Enter ID : ";
              cin>>id;
              cout<<"Enter Name : ";
            cin.ignore();
            getline(cin, name);
              cout<<"Enter Dob : ";
              cin>>dob;
          }
          void Output(){
              cout<<"ID : "<<id<<endl;
              cout<<"Name : "<<name<<endl;
              cout<<"Dob : "<<dob<<endl;
          }
  };
int main() {
    Person p1;
      ofstream outfile;
      outfile.open("etec.bin",ios::binary);
      p1.Input();
      outfile.write((char*)&p1,sizeof(p1));
      outfile.close();
    ;
      ifstream infile;
      infile.open("etec.bin",ios::binary);
      infile.read((char*)&p1,sizeof(p1));
      p1.Output();
      infile.close();
    return 0;
}