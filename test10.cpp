#include <iostream>
#include <cmath>
using namespace std;
    double areaofrectangle(double width,double height){
        double area= width*height;
        return area;
    }
    double rectanglePerimeter(double length, double width) {
        double area = 2 * (length + width);
        return area;
    }
    double circlePerimeter(double radius) {
        double area1 = 2 * 3.14159 * radius;
        return area1;
    }
    double trianglePerimeter(double side1, double side2, double side3) {
        double area3 = side1 + side2 + side3;
        return area3;
    }
    void check(){
        int a,b;
        cout<<"Check Value a and b."<<endl;
        cout<<"Enter A = ";cin>>a;
        cout<<"Enter B = ";cin>>b;
        if(a>b){
            cout<<"B greater then A."<<endl;
        }else if(a<b){
            cout<<"B greater then A."<<endl;
        }else if(a==b){
            cout<<"A epual B."<<endl;
        }
    }
    void checkoddeven(){
        int a;
        cout<<"check odd and even."<<endl;
        cout<<"Enter Number : ";cin>>a;
        if(a%2==0){
            cout<<a<<" is number even."<<endl;
        }else{
            cout<<a<<" is number odd."<<endl;
        }
    }
    void checkdivisiblebythree(){
        int a;
        cout<<"check checkdivisiblebythree."<<endl;
        cout<<"Enter Number : ";cin>>a;
        if(a%5==0){
            cout<<"true."<<endl;
        }else{
            cout<<"false."<<endl;
        }
    }
int main() {
    system("cls");
    int option,width1,height,length,width,radius,b,side1,side2,side3;
    do{
        cout<<"1. areaofrectangle"<<endl;
        cout<<"2. rectanglePerimeter"<<endl;
        cout<<"3. circlePerimeter"<<endl;
        cout<<"4. trianglePerimeter"<<endl;
        cout<<"5. Check Value a and b"<<endl;
        cout<<"6. check odd and even."<<endl;
        cout<<"7. check checkdivisiblebythree."<<endl;
        cout<<"Enter option : ";cin>>option;
        switch (option){
            case 1:{        
                cout<<"Enter Rectangle width : ";cin>>width1;
                cout<<"Enter Rectangle height : ";cin>>height;
                cout <<"Rectangle : " << rectanglePerimeter(width1, height) << endl;
            }break;
            case 2:{        
                cout<<"Enter Circle perimeter : ";cin>>radius;
                cout << "Circle perimeter : " << circlePerimeter(radius) << endl;
            }break;
            case 3:{        
                cout<<"Enter Rectangle perimeter length : ";cin>>length;
                cout<<"Enter Rectangle perimeter width : ";cin>>width;
                cout << "Rectangle perimeter : " << rectanglePerimeter(length, width) << endl;
            }break;
            case 4:{        
                cout<<"Enter Triangle side1 : ";cin>>side1;
                cout<<"Enter Triangle side2 : ";cin>>side2;
                cout<<"Enter Triangle side3 : ";cin>>side3;
                cout << "Triangle perimeter : " << trianglePerimeter(side1, side2, side3) << endl;
            }break;
            case 5:{
                check();
            }break;
            case 6:{
                checkoddeven();
            }break;
            case 7:{
                checkdivisiblebythree();
            }break;
            case 8:{        
                cout<<"Exit.";
            }break;
            default:{
                cout<<"Error option"<<endl;
            }
            break;
        }
    }while (option!=8);
    return 0;
}