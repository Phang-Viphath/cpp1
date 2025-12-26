#include <iostream>
using namespace std;
int main() {
    system("cls");
    system("color a");
    int n;
    do{
    long long BillGate;
    cout << "Enter a positive integer: ";
    cin >> BillGate;
    bool Prime = true;
    if (BillGate <= 1) {
        Prime = false;
    } else if (BillGate == 2) {
        Prime = true;
    } else {
        if (BillGate % 2 == 0) {
            Prime = false;
        } else {
            for(int i = 3; i*i<=BillGate ; i++){
                if (BillGate % i == 0) {
                    Prime = false;
                    break;
                }
            }
        }
    }
    if (Prime) {
        cout <<"it's prime number." << endl;
    } else {
        cout <<"it's not prime number." << endl;
    }
    n++;
    }while(n!=0);
    return 0;
}