#include <iostream>
using namespace std;

int main() {
    string arr[6] = {"John", "Alice", "Bob", "Zara", "Charlie", "Emma"};

    for (int i = 0; i < sizeof(arr[0]); i++) {
        if (arr[0] > arr[1]) {
            string temp = arr[0];
            arr[0] = arr[1];
            arr[1] = temp;
        }
        if (arr[1] > arr[2]) {
            string temp = arr[1];
            arr[1] = arr[2];
            arr[2] = temp;
        }
        if (arr[2] > arr[3]) {
            string temp = arr[2];
            arr[2] = arr[3];
            arr[3] = temp;
        }
        if (arr[3] > arr[4]) {
            string temp = arr[3];
            arr[3] = arr[4];
            arr[4] = temp;
        }
        if (arr[4] > arr[5]) {
            string temp = arr[4];
            arr[4] = arr[5];
            arr[5] = temp;
        }
    }

    for (int i = 0; i < 6; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}
