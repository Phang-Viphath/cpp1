#include<iostream>
#include<iomanip>
#include<cstring>
#include<stdbool.h>
using namespace std;
// declar varaible globle
int code[20],qty[20],dis[20];
char name[20][30];
float price[20],total[20],pay[20];
int i,n,j;

void input(){
  cout<<"Input Code  : ";cin>>code[i];
  cout<<"Input Name  : ";cin>>name[i];
  cout<<"Input Qty   : ";cin>>qty[i];
  cout<<"Input Price : ";cin>>price[i];
}
float Total(){
  total[i] = qty[i]*price[i];
  return total[i];
}
float Payment(){
  if(Total()>=1 && Total()<=10){
    dis[i] = 10;
  }
  else if(Total()>10 && Total()<20){
    dis[i] = 20;
  }
  else if(Total()>20 && Total()<30){
    dis[i] = 30;
  }
  else if(Total()>30 && Total()<40){
    dis[i] = 40;
  }
  else{
    dis[i] = 50;
  }
  pay[i] = Total() - (Total()*dis[i])/100;
  return pay[i];
}

void Header(){
  cout<<setw(14)<<"CODE"
    <<setw(14)<<"NAME"
    <<setw(13)<<"QTY"
    <<setw(15)<<"PRICE"
    <<setw(15)<<"TOTAL"
    <<setw(17)<<"PAYMRNT"<<endl;
}
void output(){
  cout<<setw(14)<<code[i]
    <<setw(14)<<name[i]
    <<setw(13)<<qty[i]
    <<setw(15)<<price[i]<<"$"
    <<setw(15)<<Total()<<"$"
    <<setw(17)<<Payment()<<"$"<<endl;
}

int main(){
  	int op;
 	do{
    	cout<<"\t\t 1 . INPUT PRODUCT "<<endl
		    <<"\t\t 2 . OUTPUT PRODUCT "<<endl
		    <<"\t\t 3 . SEARCH PRODUCT "<<endl
		    <<"\t\t 4 . UPDATE PRODUCT "<<endl
		    <<"\t\t 5 . DELETE PRODUCT "<<endl
		    <<"\t\t 6 . INSERT PRODUCT "<<endl
		    <<"\t\t 7 . SORT (PRICE)PRODUCT "<<endl
		    <<"\t\t 8 . ADD PRODUCT "<<endl;
		cout<<"Please choose option : ";cin>>op;
		switch(op){
      		case 1:{
        		cout<<"Input number of product : ";cin>>n;
        		for(i=0;i<n;i++){
         			cout<<">>>>>>>>> PRODUCT #"<<i+1<<endl;
          			input();
    		   }
      
    	    }break;
    	    case 2:{
    		   	Header();
        	   	for(i=0;i<n;i++){
        			output();
    		    }
    		}break;
    		case 3:{
        		int scode;
        		bool b = 0;
        		cout<<"Input code for search : ";cin>>scode;
        		Header();
        		for(i=0;i<n;i++){
          			if(scode == code[i]){
            			output();
            			b=1;
        			}
        		}
        		if(b==1){
          			cout<<"Search product found...!"<<endl;
        		}
        		else{
          			cout<<"Search product not found...!"<<endl;
        		}
    		}break;
      		case 4:{
        		int scode;
        		bool b=0;
        		cout<<"Input code for update : ";cin>>scode;
        		for(i=0;i<n;i++){
          			if(scode==code[i]){
            			input();
            			b=1;
          			}
       			}
        		if(b==1){
          			cout<<"Update product success...!"<<endl;
        		}
        		else{
        			cout<<"Update product not success...!"<<endl;
				}
  			}break;
  			case 5:{
  				int scode;
  				bool b=0;
  				cout<<"insert code for delete : ";cin>>scode;
  				for(i=0;i<n;i++){
  					if(scode==code[i]){
  						for(j=i;j<n-1;j++){
  							int sscode;
  							sscode = code[j];
  							code[j] = code[j+1];
  							code[j+1] = sscode;
  							
  							char sname[30];
  							strcpy(sname,name[j]);
  							strcpy(name[j],name[j+1]);
  							strcpy(name[j+1],sname);
  							
  							int sqty;
  							sqty = qty[j];
  							qty[j] = qty[j+1];
  							qty[j+1] = sqty;
  							
  							float sprice;
  							sprice = price[j];
  							price[j] = price[j+1];
  							price[j+1] = sprice;
  							
  							float stotal;
  							stotal = total[j];
  							total[j] = total[j+1];
  							total[j+1] = stotal;
  							
  							float spay;
  							spay = pay[j];
  							pay[j] = pay[j+1];
  							pay[j+1] = spay;
						}
						n = n-1;
						b=1;
					}
				}
				if(b==1){
					cout<<"Delete prduce success...!"<<endl;
				}
				else{
					cout<<"Delete prduce not success...!"<<endl;
				}
			}break;
			case 6:{
				int scode;
				bool b=0;
				cout<<"Input code for insert : ";cin>>scode;
				for(i=0;i<n;i++){
					if(scode == code[i]){
						for(j=n;j>i;j--){
							code[j]= code[j-1];
							strcpy(name[j],name[j-1]);
							qty[j] = qty[j-1];
							price[j] = price[j-1];
							total[j] = total[j-1];
							pay[j] = pay[j-1];
						}
						b=1;
						n=n+1;
						input();
						break;
					}	
				}
				if(b==1){
					cout<<"Insert product success...!"<<endl;
				}
				else{
					cout<<"Insert product not success...!"<<endl;
				}
			}break;
			case 7:{
				int scode;
				char sname[30];
				int sqty;
				float sprice,stotal,spay;
				bool b=0;
				for(i=0;i<n-1;i++){
					if(price[i]<price[j]){
						scode =code[i];
						code[i] = code[j];
						code[j] = scode;
						
						char sname[30];
						strcpy(sname,name[i]);
  						strcpy(name[i],name[j]);
  						strcpy(name[j],sname);
						
						sqty = qty[i];
  						qty[i] = qty[j];
  						qty[j] = sqty;
  							
  						sprice = price[i];
  						price[i] = price[j];
  						price[j] = sprice;
  							
  						b=1;
					}
				}
				if(b==1){
					cout<<"Sort product sccess...!"<<endl;
				}
				else{
					cout<<"Sort product not sccess...!"<<endl;
				}
			}break;
			case 8:{
				int add;
				bool b =0;
				cout<<"Input number of product : ";cin>>add;
				for(i=n;i<n+add;i++){
					cout<<">>>>>>>>> PRODUCT #"<<i+1<<endl;
					input();
				}
				n=n+add;
				b=1;
			
				if(b==1){
					cout<<"Add product success...!"<<endl;
				}
				else{
					cout<<"Add product not success...!"<<endl;
				}
			}break;
		}
	}while(op!=0);
	return 0;

}