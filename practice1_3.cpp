#include <iostream>
#include<time.h>
using namespace std;
int main() {
    system("cls");
    system("color a");
    int id[5] = {1, 2, 3, 4, 5};
    string name[5] = {"A", "B", "C", "D", "E"};
    double balance[5] = {10, 20, 30, 40, 50};
    string phone[5] = {"0103456", "0113456", "0123456", "0133456", "0143456"};
    string password[5] = {"a1", "a2", "a3", "a4", "a5"};
    int current;

    while (true) {
        int Id;
        string Password;
        cout << "Enter your user ID: ";
        cin >> Id;
        cout << "Enter your password: ";
        cin >> Password;

        bool check = false;
        for (int i = 0; i < 5; i++) {
            if (id[i] == Id && password[i] == Password) {
                current = i;
                check = true;
                break;
            }
        }
        if (!check) {
            cout << "+--------------------------------------------+" << endl
                 << "| Your account is invalid. Please try again. |" << endl
                 << "+--------------------------------------------+" << endl;
            continue;
        }
        int choice;
            cout << "+----------------------+" << endl
                 << "| Welcome to ABC Bank, |" << endl
                 << "+----------------------+" << endl
                 << "| Menu |     choice    |" << endl
                 << "+------+---------------+" << endl
                 << "|  1.  | Check balance |" << endl
                 << "+------+---------------+" << endl
                 << "|  2.  |    Deposit    |" << endl
                 << "+------+---------------+" << endl
                 << "|  3.  |    Withdraw   |" << endl
                 << "+------+---------------+" << endl
                 << "|  4.  |      Exit     |" << endl
                 << "+------+---------------+" << endl;
        do {
            cout << "+----------------------+" << endl;
            cout << "Enter menu choice: ";cin >> choice;
            cout << "+----------------------+" << endl;

            switch (choice) {
                case 1:
                    cout << "+---------------------+" << endl
                         << "| Your balance is $" << balance[current] << " |" << endl
                         << "+---------------------+" << endl;
                    break;
                case 2: {
                    int deposit;
                    cout << "+------------------------------+" << endl
                         << "| Enter amount to deposit: ";cin >> deposit;
                    cout << "+------------------------------+" << endl;
                    if (deposit > 0) {
                        balance[current] += deposit;
                        cout << "+---------------------------------------+" << endl
                             << "| You have successfully deposited $" << deposit << " |" << endl
                             << "+---------------------------------------+" << endl;
                    } else {
                        cout << "+-----------------+" << endl
                             << "| Invalid amount! |" << endl
                             << "+-----------------+" << endl;
                    }
                    break;
                }
                case 3: {
                    int withdraw;
                    cout << "+-------------------------------+" << endl
                         << "| Enter amount to withdraw: ";
                    cin >> withdraw;
                    cout << "+-------------------------------+" << endl;
                    if (withdraw > 0 && withdraw <= balance[current]) {
                        balance[current] -= withdraw;
                        cout << "+---------------------------------------+" << endl
                             << "| You have successfully withdrawn $" << withdraw << " |" << endl
                             << "+---------------------------------------+" << endl;
                    } else if (withdraw > balance[current]) {
                        cout << "+-----------------------+" << endl
                             << "| Insufficient balance! |" << endl
                             << "+-----------------------+" << endl;
                    } else {
                        cout << "+-----------------+" << endl
                             << "| Invalid amount! |" << endl
                             << "+-----------------+" << endl;
                    }
                    break;
                }
                case 4:
                    cout << "+----------------------------------------+" << endl
                         << "| Thank you for using ABC Bank. Goodbye! |" << endl
                         << "+----------------------------------------+" << endl;
                    break;
                default:
                    cout << "+-----------------------------------+" << endl
                         << "| Invalid choice. Please try again. |" << endl
                         << "+-----------------------------------+" << endl;
            }
        } while (choice != 4);
    }
    
    //Practice 2
    int a[5]={3,7,8,1,2};
    int b[5];
    for(int i=0;i<5;i++){
        b[i]=a[i];
    }
    for(int i=0;i<5;i++){
        cout<<b[i]<<" ";
    }
    cout<<endl;

    //Practice 3
    cout << "Prime numbers from 0 to 100 are:\n";
    for (int i = 0; i <= 100; i++) {
        if (i <= 1) continue;
        if (i <= 3) {
            cout << i << " ";
            continue;
        }
        if (i % 2 == 0 || i % 3 == 0) continue;

        bool prime = true;
        for (int i = 5; i * i <= i; i += 6) {
            if (i % i == 0 || i % (i + 2) == 0) {
                prime = false;
                break;
            }
        }
        if (prime) {
            cout << i << " ";
        }
    }
    cout << endl;

    //Practice 4
    for (int i=1;i<=5;i++) {
        for(int j=1;j<=i;j++){
            cout<<"* ";
        }
        cout<<endl;
    }
    for(int i=5-1;i>=1;i--) {
        for(int j=1;j<=i;j++){
            cout<<"* ";
        }
        cout<<endl;
    }
    cout<<endl;

    //Practice 5
    for(int i=1;i<=5;i++){
        for(int j=1;j<=i;j++){
            cout<<j;
        }
        cout<<endl;
    }
    cout<<endl;

    //Practice 6
    long long sum = 0;
    long long term = 9;
    for (int i = 0; i < 10; ++i) {
        sum += term;
        term = term * 10 + 9;
    }cout<<sum;
    cout<<endl;

    //Practice 7
    int number=1;
    for(int i=1;i<=4;i++) {
        for(int j=1;j<=i;j++){
            cout<<number++<<" ";
        }
        cout<<endl;
    }
    cout<<endl;

    //Practice 8
    for(int i=1;i<=5;i++){
        for(int j=i;j<5;j++){
            cout<<" ";
        }
        for(int k=1;k<=i;k++){
            cout<<"* ";
        }
        cout<<endl;
    }
    cout<<endl;

    //Practice 9
    int base,exponent;
    cout<<"Input the base: ";
    cin>>base;
    cout<<"Input the exponent: ";
    cin>>exponent;
    int result=1;
    for(int i =0;i<exponent;i++){
        result*=base;
    }
    cout<<"Result is: "<<result<<endl;
    cout<<endl;

     //Practice 10
    srand((time(0)));
    char pass[] = "0123456789!@#$%^&*()_+abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ";
    int text_and_number = sizeof(pass);
    string password1;
    for (int i = 0; i < 8; ++i) {
        password1 += pass[rand() % text_and_number];
    }
    cout << "Generated password: " << password << endl;
    cout<<endl;

     //Practice 11
    int rows = 7;
    int cols = 5;
    string black = "black";
    string white = "white";
    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            if ((r % 2 == 0 && c % 2 == 0) || (r % 2 == 1 && c % 2 == 1)) {
                cout << black << " ";
            } else {
                cout << white << " ";
            }
        }
        cout << endl; 
    }
     cout << endl; 

    // Practice 12
    int Number;
    cout << "Enter a decimal number: ";
    cin >> Number;

    int maxBits = 32;
    char binary[maxBits + 1];
    int index = 0;
    while (Number > 0) {
        binary[index++] = (Number % 2) + '0';
        Number /= 2;
    }
    binary[index] = '\0';
    cout << "Binary numbers are: ";
    for (int i = index - 1; i >= 0; --i) {
        cout << binary[i];
    }
    cout << endl;
    return 0;
}
