#include <iostream>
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

        bool check = true;
        for (int i = 0; i < 5; i++) {
            if (id[i] == Id && password[i] == Password) {
                current = i;
                check = false;
                break;
            }
        }
        if (check) {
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
    return 0;
}