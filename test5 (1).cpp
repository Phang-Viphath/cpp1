#include<iostream>
using namespace std;
  struct Rectangle {
    float length;
    float width;
    Rectangle (double L, double W){
      width=W;
      length=L;
    }
    double perimater() {
      return  (length + width ) * 2;
      
    }
    
    double area() {
      return  length * width;
    
    }  
  };
int main(){
    double a,b;
    cout<<"Enter perimeter : ";
    cin>>a>>b;
    Rectangle p(a,b);
    cout<<"Perimeter is : "<<p.perimater()<<endl;
    cout<<"area is : "<<p.area()<<endl;
  return 0;
}