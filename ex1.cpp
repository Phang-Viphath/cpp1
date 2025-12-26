#include<iostream>
#include<iomanip>
using namespace std;
int main(){
	int code,qty,discount;
	string name;
	float price,total,payment;
	
	cout<<">>>>>>>>>>>> INPUT <<<<<<<<<<<<"<<endl;
	cout<<"Enter Code   ? ";cin>>code;
	cout<<"Enter Name   ? ";cin>>name;//getline(cin,name);
	cout<<"Enter QTY    ? ";cin>>qty;
	cout<<"Enter Price  ? ";cin>>price;
	
	total = qty * price;
	
	if(total>=1 && total<=10){
		discount = 10;
	}
	else if(total>=11 && total<=20){
		discount = 20;
	}
	else if(total>=21 && total<=30){
		discount = 30;
	}
	else if(total>=31 && total<=40){
		discount = 40;
	}
	else if(total>=41 && total<=50){
		discount = 50;
	}
	else if(total>=51 && total<=60){
		discount = 60;
	}
	else{
		discount = 70;
	}
	
	payment = total - (total*discount)/100;
	
	cout<<setw(14)<<"CODE"<<setw(14)<<"NAME"<<setw(13)<<"QTY"<<setw(15)<<"PRICE"<<setw(15)<<"TOTAL"<<setw(17)<<"PAYMENT"<<endl;
	cout<<setw(14)<<code<<setw(14)<<name<<setw(13)<<qty<<setw(15)<<price<<"$"<<setw(15)<<total<<"$"<<setw(17)<<payment<<"$"<<endl;
	return 0;
}