#include <iostream>
using namespace std;

int main() {
    string arr[50]; // អារេសម្រាប់ដាក់ string
    int i, j, size = 0; // កំណត់ i, j, និងទំហំ (size)
    bool check;
    int op; // ជម្រើស

    do {
        cout << "----- MENU -----\n";
        cout << " 1. Input \n";
        cout << " 2. Output \n";
        cout << " 3. Search \n";
        cout << " 4. Update \n";
        cout << " 5. Delete \n";
        cout << " 6. Insert \n";
        cout << " 7. Sort \n";
        cout << " 8. Exit \n";
        cout << "-----------------\n";
        cout << "Input Choice: ";
        cin >> op;

        switch (op) {
            // Input
            case 1: {
                cout << ">>>>> INPUT <<<<<\n";
                cout << "Input Size: ";
                cin >> size;
                for (i = 0; i < size; i++) {
                    cout << "Input arr[" << i << "]: ";
                    cin >> arr[i];
                }
                break;
            }
            
            // Output
            case 2: {
                cout << ">>>>> OUTPUT <<<<<\n";
                for (i = 0; i < size; i++) {
                    cout << "arr[" << i << "]=" << arr[i] << endl;
                }
                break;
            }

            // Search
            case 3: {
                cout << ">>>>> SEARCH <<<<<\n";
                string searchItem;
                cout << "Input Value to Find its index: ";
                cin >> searchItem;
                check = true;
                for (i = 0; i < size; i++) {
                    if (searchItem == arr[i]) {
                        cout << "Found at index: " << i << endl;
                        check = false;
                        break;
                    }
                }
                if (check) {
                    cout << "Can not Find this value!\n";
                }
                break;
            }

            // Update
            case 4: {
                cout << ">>>>> UPDATE <<<<<\n";
                string oldItem;
                cout << "Input Old-Value: ";
                cin >> oldItem;
                check = true;
                for (i = 0; i < size; i++) {
                    if (oldItem == arr[i]) {
                        cout << "Input New-Value to replace: ";
                        cin >> arr[i];
                        cout << "Updated Successfully!\n";
                        check = false;
                        break;
                    }
                }
                if (check) {
                    cout << "Can not Find this value!\n";
                }
                break;
            }

            // Delete
            case 5: {
                cout << ">>>>> DELETE <<<<<\n";
                string deleteValue;
                cout << "Input Value to Delete: ";
                cin >> deleteValue;
                check = true;
                for (i = 0; i < size; i++) {
                    if (deleteValue == arr[i]) {
                        for (j = i; j < size - 1; j++) {
                            arr[j] = arr[j + 1];
                        }
                        size--;
                        cout << "Deleted Successfully!\n";
                        check = false;
                        break;
                    }
                }
                if (check) {
                    cout << "Can not Find this value!\n";
                }
                break;
            }

            // Insert
            case 6: {
                cout << ">>>>> INSERT <<<<<\n";
                int index;
                cout << "Input index for Inserting: ";
                cin >> index;
                if (index >= 0 && index <= size) {
                    string newValue;
                    cout << "Input New-Value to Insert: ";
                    cin >> newValue;
                    for (i = size; i > index; i--) {
                        arr[i] = arr[i - 1];
                    }
                    arr[index] = newValue;
                    size++;
                    cout << "Inserted Successfully!\n";
                } else {
                    cout << "Invalid index!\n";
                }
                break;
            }

            // Sort
            case 7: {
                cout << ">>>>> SORT <<<<<\n";
                for (i = 0; i < size - 1; i++) {
                    for (j = i + 1; j < size; j++) {
                        if (arr[i] > arr[j]) {
                            string temp = arr[i];
                            arr[i] = arr[j];
                            arr[j] = temp;
                        }
                    }
                }
                cout << "Sorted Successfully!\n";
                break;
            }

            // Exit
            case 8: {
                cout << "Exit...!\n";
                return 0;
            }

            // Invalid option
            default: {
                cout << "Wrong Option!\n";
                break;
            }
        }
    } while (true);

    return 0;
}