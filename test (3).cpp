#include <iostream>
using namespace std;
    struct laptop{
        string model;
        string color;
        double cpu;
        int hdd;
        int ram;
    };
int main(){
    laptop l1,l2;
    cout<<"Enter Model l1,l2 : ";cin>>l1.model>>l2.model;
    cout<<"Enter Color l1,l2 : ";cin>>l1.color>>l2.color;
    cout<<"Enter CPU   l1,l2 : ";cin>>l1.cpu>>l2.cpu;
    cout<<"Enter HDD   l1,l2 : ";cin>>l1.hdd>>l2.hdd;
    cout<<"Enter RAM   l1,l2 : ";cin>>l1.ram>>l2.ram;
    cout<<"l1 Model : "<<l1.model<<"  Color : "<<l1.color<<"  CPU : "<<l1.cpu<<"  HDD : "<<l1.hdd<<"  RAM : "<<l1.ram<<endl;
    cout<<"l2 Model : "<<l2.model<<"  Color : "<<l2.color<<"  CPU : "<<l2.cpu<<"  HDD : "<<l2.hdd<<"  RAM : "<<l2.ram<<endl;
    return 0;
}