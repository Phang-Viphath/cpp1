#include <iostream>
#include <ctime>
using namespace std;

int main() {
    tm date = {};
    int n, v, t;

    cout << "Please input year: ";
    cin >> n;
    date.tm_year = n - 1900;
    cout << "Please input month: ";
    cin >> v;
    date.tm_mon = v - 1;
    cout << "Please input day: ";
    cin >> t;
    date.tm_mday = t;

    time_t currentDate = mktime(&date);

    double Y;
    cout << "Please input time in years: ";
    cin >> Y;
    Y = Y * 12;

    int T = Y / 6;
    cout << "Period divisor: " << T << endl;

    double r;
    cout << "Please input Kabrak %: ";
    cin >> r;
    r = r / 100;

    int p;
    cout << "Please input your amount $: ";
    cin >> p;

    double y = p / T;
    int I = p * r;

    cout << "_____________________" << endl;

    int b = 0;

    for (int i = 1; i <= Y; i++) {
        b += I;

        tm* localTime = localtime(&currentDate);
        cout << "Date: "
             << 1900 + localTime->tm_year << "-" << 1 + localTime->tm_mon << "-" << localTime->tm_mday << endl;

        localTime->tm_mon += 1;
        currentDate = mktime(localTime);
        if (i%6!=0) {
            cout << "Need to pay $" << p * r << "  $" << p << endl;
        } 
        else {
            if (i % 6 == 0) {
                p -= y;
                I = p * r;
                double Payment = p * r;
                cout << "Need to pay $" << Payment + y << "  $" << p << endl;
            }else{
                double Payment = p * r;
                cout << "Need to pay $" << Payment << "  $" << p << endl;
            }
        }

        cout << "_____________________" << endl;
        if (i == Y) {
            cout << "Need to pay $" << (p * r) + y << "  $" << p - y << endl;
            cout << "Total Kabrak paid: $" << b << endl;
            cout << "_____________________" << endl;
        }
    }

    return 0;
}
