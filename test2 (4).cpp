#include<iostream>
using namespace std;
int main(){
	int arr[30];
	int i,n;
	cout<<"Input number of arr : ";cin>>n;
		for(i=0;i<n;i++){
			cout<<"Input arr["<<i<<"] : ";cin>>arr[i];
		}
	
		for(i=0;i<n;i++){
			cout<<"arr["<<i<<"] = "<<arr[i]<<endl;
		}
	
	cout<<"========== SEARCH ========="<<endl;
	int search;
		bool check = 0;
		cout<<"Input value of arr for search : ";cin>>search;
		for(i=0;i<n;i++){
			if(arr[i]==search){
				cout<<"arr["<<i<<"] = "<<arr[i]<<endl;
				check = 1;
			}
		}
	if(check==1){
		cout<<"Search array found..."<<endl;
	}
	else{
		cout<<"Search array not found..."<<endl;
	}
	
	cout<<"========== UPDATE ========="<<endl;;
	int update;
		bool b = 0;
		cout<<"Input value arr for update : ";cin>>update;
		for(i=0;i<n;i++){
			if(arr[i]==update){
				cout<<"Input New array["<<i<<"] : ";cin>>arr[i];
				b = 1;
			}
		}
	if(b==1){
		cout<<"Update array success..."<<endl;
	}
	else{
		cout<<"Update array not success..."<<endl;
	}
	
	for(i=0;i<n;i++){
		cout<<"arr["<<i<<"] = "<<arr[i]<<endl;
	}
	return 0;
}