#include <iostream>
using namespace std;
class Bankaccount {
public:
    string accnumber, accname, password;
    float balance;
    void accout() {
        cout << "Enter Account Details:\n";
        cout << "Account Number: ";cin >> accnumber;
        cout << "Account Name: ";cin >> accname;
        cout << "Account Password: ";cin >> password;
        cout << "Initial Account Balance: ";cin >> balance;
    }
    void deposit() {
        string accnumber1, accname1, password1;
        float depositAmount;
        cout << "Enter Deposit Details:\n";
        cout << "Account Number: ";cin >> accnumber1;
        cout << "Account Name: ";cin >> accname1;
        cout << "Account Password: ";cin >> password1;
        if (accnumber1 == accnumber && accname1 == accname && password1 == password) {
            cout << "Enter Deposit Amount: ";cin >> depositAmount;
            balance += depositAmount;
            cout << "Deposit "<< balance <<" Successful."<< endl;
        } else {
            cout << "Invalid Account Details.\n";
        }
    }
    void withdraw() {
        string accnumber2, accname2, password2;
        float withdrawAmount;
        cout << "Enter Withdrawal Details:\n";
        cout << "Account Number: ";cin >> accnumber2;
        cout << "Account Name: ";cin >> accname2;
        cout << "Account Password: ";cin >> password2;
        if (accnumber2 == accnumber && accname2 == accname && password2 == password) {
            cout << "Enter Withdrawal Amount: ";cin >> withdrawAmount;
            if (balance >= withdrawAmount) {
                balance -= withdrawAmount;
                cout << "Withdrawal "<< balance<<" Successful." << endl;
            } else {
                cout << "Insufficient Balance.\n";
            }
        } else {
            cout << "Invalid Account Details.\n";
        }
    }
    void changepass() {
        string accnumber3, accname3, password3, newPassword;
        cout << "Enter Current Account Details:\n";
        cout << "Account Number: ";cin >> accnumber3;
        cout << "Account Name: ";cin >> accname3;
        cout << "Account Password: ";cin >> password3;
        if (accnumber3 == accnumber && accname3 == accname && password3 == password) {
            cout << "Enter New Password: ";
            cin >> newPassword;
            if (password != newPassword) {
                password = newPassword;
                cout << "Password Changed Successfully.\n";
            } else {
                cout << "New password cannot be the same as the old password.\n";
            }
        } else {
            cout << "Invalid Account Details.\n";
        }
    }
    void display() {
        cout << "Account Details:\n";
        cout << "Account Number: " << accnumber << endl;
        cout << "Account Name: " << accname << endl;
        cout << "Account Balance: " << balance << endl;
    }
};
int main() {
    Bankaccount Bank;
    int option;
    do {
        cout << "\nBanking System Menu:\n";
        cout << "1. Create Account\n";
        cout << "2. Deposit\n";
        cout << "3. Withdraw\n";
        cout << "4. Change Password\n";
        cout << "5. Display Account Details\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> option;
        switch (option) {
            case 1:
                Bank.accout();
                break;
            case 2:
                Bank.deposit();
                break;
            case 3:
                Bank.withdraw();
                break;
            case 4:
                Bank.changepass();
                break;
            case 5:
                Bank.display();
                break;
            case 6:
                cout << "Exiting the Banking System. Goodbye!\n";
                break;
            default:
                cout << "Invalid option. Please try again.\n";
        }
    } while (option != 6);
    return 0;
}