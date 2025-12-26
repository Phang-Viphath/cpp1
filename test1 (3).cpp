#include <iostream>
using namespace std;

struct AccountFB {
    string username;
    string password;
    string email;
    string number;
    string dob;

    AccountFB(string user, string pass, string mail, string num, string dob)
        : username(user), password(pass), email(mail), number(num), dob(dob) {}

    void print() {
        cout << "Username: " << username << "\n"
             << "Password: " << password << "\n"
             << "Email: " << email << "\n"
             << "Phone Number: " << number << "\n"
             << "Date of Birth: " << dob << "\n"
             << endl;
    }
};

int main() {
    AccountFB account1("john.doe", "12345678", "john.doe@gmail.com", "+84123456789", "2000-03-04");
    AccountFB account2("jane.doe", "987654321", "jane.doe@gmail.com", "+84987654321", "2005-01-02");

    cout << "Account 1 Details:" << endl;
    account1.print();
    cout << "Account 2 Details:" << endl;
    account2.print();

    return 0;
}