#include<iostream>
#include<iomanip>
using namespace std;
    class love{
        private:
            int id,bonus;
            string name,sex,position;
            float salary,amount;
        public:
            void input(){
                cout<<"Enter ID       : ";cin>>id;cin.ignore();
                cout<<"Enter NAME     : ";getline(cin, name);
                cout<<"Enter SEX      : ";cin>>sex;
                cout<<"Enter SALARY   : ";cin>>salary;cin.ignore();
                cout<<"Enter POSITION : ";getline(cin, position);
            }
            float Amount(){
                if(position=="Manager"||position=="manager"){
                    bonus=20;
                }else if(position=="Accounting"||position=="accounting"){
                    bonus=15;
                }else if(position=="IT"||position=="it"){
                    bonus=25;
                }else{
                    bonus=10;
                }
                amount=salary+(salary*bonus)/100;
                return amount;
            }
            void output(){
                cout<<"|------|--------------|--------------|--------------|--------------|------------|"<<endl;
                cout<<"|  "<<id
                    <<"  | "<<setw(12)<<name
                    <<" | "<<setw(12)<<sex
                    <<" | "<<setw(12)<<position
                    <<" | "<<setw(10)<<salary<<" $"
                    <<" | "<<setw(8)<<Amount()<<" $"<<" |"<<endl
                    <<"|------|--------------|--------------|--------------|--------------|------------|"<<endl;
            }
                int getID() {
                    return id;
            }
                string getName() {
                    return name;
            }

                float getSalary() {
                    return salary;
            }
        };
            void header(){
                cout<<"|------|--------------|--------------|--------------|--------------|------------|"<<endl
                    <<"|  ID "
                    <<" | "<<setw(12)<<"NAME"
                    <<" | "<<setw(12)<<"SEX"
                    <<" | "<<setw(12)<<"POSITION"
                    <<" | "<<setw(12)<<"SALARY"
                    <<" | "<<setw(12)<<"AMOUNT |"<<endl
                    <<"|------|--------------|--------------|--------------|--------------|------------|"<<endl;
            }
int main (){
    system("cls");
    system("color a");
        love emp[30];
        int i,n=0,op;
        cout<< "\t\t|--------Employee--------|" << endl
            << "\t\t| 1. INPUT  EMPLOYEE     |" << endl
            << "\t\t| 2. OUTPUT EMPLOYEE     |" << endl
            << "\t\t| 3. SEARCH EMPLOYEE     |" << endl
            << "\t\t| 4. UPDATE EMPLOYEE     |" << endl
            << "\t\t| 5. DELETE EMPLOYEE     |" << endl
            << "\t\t| 6. ADD    EMPLOYEE     |" << endl
            << "\t\t| 7. SALARY(SMALL TO BIG)|" << endl
            << "\t\t| 8. SALARY(BIG TO SMALL)|" << endl
            << "\t\t|------------------------|" << endl;
        do {
        cout << "Please choose option : "; cin >> op;
        switch (op) {
        case 1:
            cout << "Input number of employees : "; cin >> n;
            for (i = 0; i < n; i++) {
                cout << "\tEmployee # " << i + 1 << endl;
                emp[i].input();
            }
            break;
        case 2:
            header();
            for (i = 0; i < n; i++) {
                emp[i].output();
            }
            break;
        case 3: {
            int sid;
            int b = 0;
            cout << "Input ID for search: "; cin >> sid;
            header();
            for (i = 0; i < n; i++) {
                if (sid == emp[i].getID()) {
                    emp[i].output();
                    b = 1;
                }
            }
            if (b == 1) {
                cout << "Search found ..." << endl;
            } else {
                cout << "Search not found ..." << endl;
            }
            break;
        }
        case 4: {
            string sname;
            int b = 0;
            cout << "Input name for update: "; cin.ignore(); getline(cin, sname);
            for (i = 0; i < n; i++) {
                if (sname == emp[i].getName()) {
                    emp[i].input();
                    b = 1;
                }
            }
            if (b == 1) {
                cout << "Update success ..." << endl;
            } else {
                cout << "Update not success ..." << endl;
            }
            break;
        }
        case 5: {
            int did;
            int b = 0;
            cout << "Input ID for delete: "; cin >> did;
            for (i = 0; i < n; i++) {
                if (did == emp[i].getID()) {
                    for (int j = i; j < n - 1; j++) {
                        emp[j] = emp[j + 1];
                    }
                    n--;
                    b = 1;
                    break;
        }
        }
            if (b == 1) {
                cout << "Delete success ..." << endl;
            } else {
                cout << "Delete not success ..." << endl;
            }
            break;
        }
        case 6: {
            cout << "Input new employee:" << endl;
            emp[n].input();
            n++;
            cout << "Add employee success ..." << endl;
            break;
        }
        case 7:
            for (int i = 0; i < n - 1; i++) {
                for (int j = i + 1; j < n; j++) {
                    if (emp[i].getSalary() > emp[j].getSalary()) {
                        swap(emp[i], emp[j]);
                    }
                }
            }
            cout << "Employees sorted by salary (small to big) successfully!" << endl;
            header();
            for (i = 0; i < n; i++) {
                emp[i].output();
            }
            break;
        case 8:
            for (int i = 0; i < n - 1; i++) {
                for (int j = i + 1; j < n; j++) {
                    if (emp[i].getSalary() < emp[j].getSalary()) {
                        swap(emp[i], emp[j]);
                    }
                }
            }
            cout << "Employees sorted by salary (big to small) successfully!" << endl;
            header();
            for (i = 0; i < n; i++) {
                emp[i].output();
            }
            break;
        }
    } while (op != 0);
    return 0;
}