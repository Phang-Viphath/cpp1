#include<iostream>
using namespace std;
int main(){
//	1+2+3+4+5+6+7+8+9+10 = 55;
	int i;
	int sum = 0;
	for(i=1;i<=10;i++){
		cout<< i <<" + ";
		sum = sum + i; //sum + = i;
		
	}
	cout<<"\b\b= "<<sum<<endl;
	
	
//	i = 1 ; 1<=10
//	sum = 0 + 1 = 1
//	i = 2 ; 2<=10
//	sum = 1 + 2 = 3;
//	i = 3 3<=10 
//	sum = 3 + 3 = 6
//	i = 4 4<=10
//	sum = 6+4 = 10
//	i = 5 5<=10
//	sum = 10+5=15
//	i=6   6<=10
//	sum = 15 + 6 = 21
//	i=7  7<=10
//	sum = 21 + 7=28
//	i=8  8<=10
//	sum = 28+8 =36
//	i=9  9<=10 
//	sum = 36 + 9 =45
//	i=10  10<=10
//	sum = 45 + 10 = 55
//	i=11  11<=10
	 
	 
	
	return 0;
}