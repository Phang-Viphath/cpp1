#include<iostream>
using namespace std;

int main(){
	system("cls");
	system("color a");
	int id[30],age[30],i,n,op,j;
    char name[20][30],grade[30],sex[30];
    float score[30];

	bool student=false;
	
	do{
		cout<<"============ MENU ==========="<<endl
			<<"\t 1. INPUT "<<endl
			<<"\t 2. OUTPUT "<<endl
			<<"\t 3. SEARCH "<<endl
			<<"\t 4. UPDATE "<<endl
			<<"\t 5. DELETE "<<endl
			<<"\t 6. SORT   "<<endl
			<<"\t 7. ADD    "<<endl
			<<"\t 8. Exit   "<<endl;
		cout<<"Please choose menu : ";cin>>op;
		switch(op){

			case 1:{
				cout<<"============ INPUT ==========="<<endl;
				cout<<"Input number of Student : ";cin>>n;
				for(i=0;i<n;i++){
					cout << "Input Student Data\n";
                    cout << "Enter ID: "; cin >> id[i];
                    cout << "Enter NAME: "; cin >> name[i];
                    cout << "Enter AGE: "; cin >> age[i];
                    cout << "Enter SEX (M/F): "; cin >> sex[i];
                    cout << "Enter SCORE: "; cin >> score[i];

					if (score[i] >= 90) {
                        grade[i] = 'A';
                    } else if (score[i] >= 80) {
                        grade[i] = 'B';
                    } else if (score[i] >= 70) {
                        grade[i] = 'C';
                    } else if (score[i] >= 60) {
                        grade[i] = 'D';
                    } else if (score[i] >= 50) {
                        grade[i] = 'E';
                    } else {
                        grade[i] = 'F';
                    }
				}
				student=true;
				
			}break;

			case 2:{
				cout<<"============ OUTPUT ==========="<<endl;
					if(student){
						for(i=0;i<n;i++){
								cout << "\nOutput Student Data\n";
								cout << "ID : "<< id[i]<<endl;
								cout << "NAME : " << name[i]<<endl;
								cout << "AGE : " << age[i]<<endl;
								cout << "SEX : " << sex[i]<<endl;
								cout << "SCORE : " << score[i] <<endl;
								cout << "GRADE : " << grade[i] <<endl;
						}
                    }else{
                        cout << "\nNo Student.\n" << endl;
                    }
				
			}break;

			case 3:{
				cout<<"============ SEARCH ==========="<<endl;
				int search;
				bool check = 0;
				cout<<"Input value of Student for search : ";cin>>search;
				for(i=0;i<n;i++){
					if(id[i]==search){
						cout << "\nOutput Student Data\n";
						cout << "ID : "<< id[i]<<endl;
						cout << "NAME : " << name[i]<<endl;
						cout << "AGE : " << age[i]<<endl;
						cout << "SEX : " << sex[i]<<endl;
						cout << "SCORE : " << score[i] <<endl;
						cout << "GRADE : " << grade[i] <<endl;
						check = 1;
					}
				}
				if(check==1){
					cout<<"Search Student found..."<<endl;
				}
				else{
					cout<<"Search Student not found..."<<endl;
				}
			}break;

			case 4:{
				cout<<"============ UPDATE ==========="<<endl;
				int update;
				bool b = 0;
				cout<<"Input value Student for update : ";cin>>update;
				for(i=0;i<n;i++){
					if(id[i]==update){
						cout << "Input New Student Data\n";
						cout << "Enter New ID: "; cin >> id[i];
						cout << "Enter New NAME: "; cin >> name[i];
						cout << "Enter New AGE: "; cin >> age[i];
						cout << "Enter New SEX (M/F): "; cin >> sex[i];
						cout << "Enter New SCORE: "; cin >> score[i];
						b = 1;
					}
				}
				if(b==1){
					cout<<"Update New Student success..."<<endl;
				}
				else{
					cout<<"Update New Student not success..."<<endl;
				}
			}break;

			case 5:{
				cout<<"============ DELETE ==========="<<endl;
				int del;
				bool check = 0;
				cout<<"Input value Student for delete : ";cin>>del;
				for(i=0;i<n;i++){
					if(id[i]==del){
						for(j=i;j<n-1;j++){
							int temp;
							temp = id[j];
							id[j] = id[j+1];
							id[j+1] = temp;
						}
						n--;
						check = 1;
					}
				}
				if(check==1){
					cout<<"Delete Student success"<<endl;
				}
				else{
					cout<<"Delete Student not success...!"<<endl;
				}
			}break;

			case 6:{
				bool check = 0;
				cout<<"============ SORT (Small -> Big) ==========="<<endl;
				for(i=0;i<n-1;i++){
					for(j=i+1;j<n;j++){
						if(id[i]>id[j]){
							int t;
							t = id[i];
							id[i] = id[j];
							id[j] = t;
							check = 1;
						}
					}
				}
				if(check==1){
					cout<<"Sort Student success"<<endl;
				}
				else{
					cout<<"Sort Student not success...!"<<endl;
				}
			}break;

			case 7 :{
				cout<<"============ ADD ==========="<<endl;
				int add;
				cout<<"Input number of Student for add : ";cin>>add;
				for(i=n ;i<n+add;i++){
					cout << "Input Student Data\n";
                    cout << "Enter ID: "; cin >> id[i];
                    cout << "Enter NAME: "; cin >> name[i];
                    cout << "Enter AGE: "; cin >> age[i];
                    cout << "Enter SEX (M/F): "; cin >> sex[i];
                    cout << "Enter SCORE: "; cin >> score[i];

					if (score[i] >= 90) {
                        grade[i] = 'A';
                    } else if (score[i] >= 80) {
                        grade[i] = 'B';
                    } else if (score[i] >= 70) {
                        grade[i] = 'C';
                    } else if (score[i] >= 60) {
                        grade[i] = 'D';
                    } else if (score[i] >= 50) {
                        grade[i] = 'E';
                    } else {
                        grade[i] = 'F';
                    }
				}
				student=true;
				n = n+add;
				
			}break;

			case 8:{
				cout << "Exit\n";
			}break;

			default:{
				cout << "Not Option\n";
			}
		}
	
	}while(op!=8);
	return 0;
}