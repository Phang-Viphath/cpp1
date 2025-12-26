#include<iostream>
using namespace std;

int main(){
    char tic[3][3]={{'_','_','_'}
                   ,{'_','_','_'}
                   ,{'_','_','_'}};
                   
    char play='X';
    for(int i=0;i<9;i++){
        cout<<" tic tac toe\n";
        cout<<"+-------+"<<endl;
        cout<<"| "<<tic[0][0]<<" "<<tic[0][1]<<" "<<tic[0][2]<<" |"<<endl;
        cout<<"| "<<tic[1][0]<<" "<<tic[1][1]<<" "<<tic[1][2]<<" |"<<endl;
        cout<<"| "<<tic[2][0]<<" "<<tic[2][1]<<" "<<tic[2][2]<<" |"<<endl;
        cout<<"+-------+"<<endl;

        cout<<"Start game : "<<play<<endl;
        int r,c;
        cout<<"enter r (0-1-2): ";cin>>r;
        cout<<"enter c (0-1-2): ";cin>>c;
        tic[r][c]=play;

    if(r>=0&&r<3&&c>=0&&c<3){
        bool check=false;
        if(tic[0][0]==play&&tic[0][1]==play&&tic[0][2]==play ||
        tic[1][0]==play&&tic[1][1]==play&&tic[1][2]==play ||
        tic[2][0]==play&&tic[2][1]==play&&tic[2][2]==play ||
        tic[0][0]==play&&tic[1][0]==play&&tic[2][0]==play ||
        tic[0][1]==play&&tic[1][1]==play&&tic[2][1]==play ||
        tic[0][2]==play&&tic[1][2]==play&&tic[2][2]==play ||
        tic[0][0]==play&&tic[1][1]==play&&tic[2][2]==play ||
        tic[0][2]==play&&tic[1][1]==play&&tic[2][0]==play){
            check=true;
        }
        if(check){
            cout<<" tic tac toe\n";
            cout<<"+-------+"<<endl;
            cout<<"| "<<tic[0][0]<<" "<<tic[0][1]<<" "<<tic[0][2]<<" |"<<endl;
            cout<<"| "<<tic[1][0]<<" "<<tic[1][1]<<" "<<tic[1][2]<<" |"<<endl;
            cout<<"| "<<tic[2][0]<<" "<<tic[2][1]<<" "<<tic[2][2]<<" |"<<endl;
            cout<<"+-------+"<<endl;
            cout<<play<<" Win "<<endl;
            return 0;
        }
        bool check1=true;
        if(tic[0][0]=='_'||tic[0][1]=='_'||tic[0][2]=='_'||
        tic[1][0]=='_'||tic[1][1]=='_'||tic[1][2]=='_'||
        tic[2][0]=='_'||tic[2][1]=='_'||tic[2][2]=='_'){
            check1=false;
        }
        if(check1){
            cout<<" tic tac toe\n";
            cout<<"+-------+"<<endl;
            cout<<"| "<<tic[0][0]<<" "<<tic[0][1]<<" "<<tic[0][2]<<" |"<<endl;
            cout<<"| "<<tic[1][0]<<" "<<tic[1][1]<<" "<<tic[1][2]<<" |"<<endl;
            cout<<"| "<<tic[2][0]<<" "<<tic[2][1]<<" "<<tic[2][2]<<" |"<<endl;
            cout<<"+-------+"<<endl;
            cout<<"X & O Epual "<<endl;
            return 0;
        }
    }else{
        cout<<"again."<<endl;
    }
    if(play=='X'){
        play='O';
    }else{
        play='X';
    }
    }
    return 0;
}