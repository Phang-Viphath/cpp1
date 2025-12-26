#include<iostream>
using namespace std;
class bank{
	public:
		string accname;
		string accnumber;
		string password;
		float balance;
	public:
		bank (string name, string number, string pass, float blance){
			accname = name;
			accnumber = number;
			password = pass;
			balance = blance;
		}
	void dep(){
		float dep1;
		cout<<"Add money to your balance: "<<endl;
		cin>>dep1;
		balance = balance + dep1;
		string passuser;
		cout<<"Input password: ";
		cin>>passuser;
		if (passuser == password){
			cout<<"Deposit successful."<<endl;
		}else {
			cout<<"Invalid password."<<endl;
		}
	}
	void with(){
		float with1;
		cout<<"Withdraw your money: "<<endl;
		cin>>with1;
		string passuser;
		cout<<"Input password: ";
		cin>>passuser;
		if (passuser == password){
			cout<<"Withdraw successful."<<endl;
		}else {
			cout<<"Invalid password."<<endl;
		}
		balance = balance - with1;
	}
	void account(){
		cout<<"Account name is : "<<accname<<endl;
		cout<<"Account number : "<<accnumber<<endl;
		cout<<"Your balance : "<<balance<<endl;
	}
	void changepass(){
		string oldpass;
		cout<<"Enter old password: "<<endl;
		cin>>oldpass;
		if (oldpass == password){
			string newpass;
			cout<<"Enter new password: "<<endl;
			cin>>newpass;
			password = newpass;
			cout<<"Confirm."<<endl;
			cout<<"Current password is : "<<password;
		}else {
			cout<<"Invalid password."<<endl;
		}
	}
};


int main(){
	bank a("NEANG BUNTHANDY", "113344", "123", 200.00);
	while (true){
		int input;
		cout<<endl<<"1. Show datail your account."<<endl;
		cout<<"2. Add money to your account."<<endl;
		cout<<"3. Withdraw money on your account."<<endl;
		cout<<"4. Change password."<<endl;
		cout<<"5. Exit."<<endl;
		cin>>input;
		switch (input){
			case 1:
				a.account();
				break;
			case 2:
				a.dep();
				a.account();
				break;
			case 3:
				a.with();
				a.account();
				break;
			case 4:
				a.changepass();
                break;
			case 5:
				return 0;
			default:
				cout<<"Not available now."<<endl;
				break;
		}
	}
	return 0;
}