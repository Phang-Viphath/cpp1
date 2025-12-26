#include<iostream>
#include<iomanip>
using namespace std;
int main(){
	float s1,s2,s3,s4,s5,total,avg;
	char grade;
	cout<<"Input Score1 : ";cin>>s1;
	cout<<"Input Score2 : ";cin>>s2;
	cout<<"Input Score3 : ";cin>>s3;
	cout<<"Input Score4 : ";cin>>s4;
	cout<<"Input Score5 : ";cin>>s5;
	
	total = s1 + s2 + s3 + s4 + s5;
	avg   = total/5;
	if(avg>=90 && avg<=100){
		grade = 'A';
	}
	else if(avg>=80 && avg <90){
		grade = 'B';
	}
	else if(avg>=70 && avg <80){
		grade = 'C';
	}
	else if(avg>=60 && avg <70){
		grade = 'D';
	}
	else if(avg>=50 && avg <60){
		grade = 'E';
	}
	else{
		grade = 'F';
	}
	cout<<setw(16)<<"SCORE1"
		<<setw(16)<<"SCORE2"
		<<setw(16)<<"SCORE3"
		<<setw(16)<<"SCORE4"
		<<setw(16)<<"SCORE5"
		<<setw(15)<<"TOTAL"
		<<setw(17)<<"AVERAGE"
		<<setw(15)<<"GRADE"<<endl;
	cout<<setw(16)<<fixed<<setprecision(3)<<s1
		<<setw(16)<<fixed<<setprecision(3)<<s2
		<<setw(16)<<fixed<<setprecision(3)<<s3
		<<setw(16)<<fixed<<setprecision(3)<<s4
		<<setw(16)<<fixed<<setprecision(3)<<s5
		<<setw(15)<<total
		<<setw(17)<<avg
		<<setw(15)<<grade<<endl;
	return 0;
}