#include<iostream>
using namespace std;
int main(){
    system("cls");
    string names[30];
    int n;
    cout<<"Enter number names: ";cin>>n;
    for(int i=0;i<n;i++){
        cout<<"names "<<i+1<<" : ";cin.ignore();
        getline(cin,names[i]);
        for(int j=i;j>0&&names[j]<names[j-1];j--){
            string temp=names[j];
            names[j]=names[j-1];
            names[j-1]=temp;
        }
    }
    cout<<"\nNames(A to Z)\n";
    for(int i=0;i<n;i++){
        cout<<"Names "<<i+1<<" : "<<names[i]<<endl;
    }
    return 0;
}