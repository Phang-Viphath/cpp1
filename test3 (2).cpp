// #include<iostream>
// #include<conio.h>  // For kbhit() and getch()
// #include "antheaderPlusPlus.h"  // Assuming this provides custom functions like DrewRectangle, gotoxy, etc.
// using namespace std;

// int main() {
//     int guess_num;
//     int random_num = 1;

//     // Drawing the input box
//     DrewRectangle(55, 3, 50, 1, 2);
//     gotoxy(56, 4); 
//     foreColor(7); 
//     cout << "ENTER NUMBER (1 - 50): ";
//     cin >> guess_num;

//     // Drawing the rectangle for the lucky number
//     DrewRectangle(69, 6, 20, 1, 3);
//     setcursor(false);  // Assuming this hides the cursor
    
//     // Lucky number generation loop
//     while (!kbhit()) {
//         Sleep(50);  // Pause for 50ms
//         foreColor(15);
//         random_num++;

//         gotoxy(87, 7); cout << "  ";  // Clearing previous lucky number display
//         gotoxy(70, 7); cout << "LUCKY NUMBER: " << random_num;

//         if (random_num >= 50) {
//             random_num = 1;  // Reset the number if it reaches 50
//         }
//     }

//     // Check the guess after the loop ends
//     if (random_num == guess_num) {
//         gotoxy(76, 10); 
//         foreColor(10); 
//         cout << "YOU WIN";
//     } else {
//         gotoxy(71, 10); 
//         foreColor(4); 
//         cout << "PLEASE TRY AGAIN";
//     }

//     Sleep(1000);  // Pause for a moment before closing

//     getch();  // Wait for a keypress to exit
//     return 0;
// }
#include <iostream>
#include <windows.h>  // For console functions
#include <conio.h>    // For _kbhit() and _getch()
using namespace std;

// Function to set cursor position
void gotoxy(int x, int y) {
    COORD coord;
    coord.X = x;
    coord.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

// Function to set text color
void foreColor(int color) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}

int main() {
    int guess_num;
    int random_num = 1;

    // Prompt for number
    gotoxy(10, 4);
    foreColor(7); 
    cout << "ENTER NUMBER (1 - 50): ";
    cin >> guess_num;

    // Start guessing loop
    while (!_kbhit()) {
        Sleep(50);
        foreColor(15);
        random_num++;

        gotoxy(10, 6); 
        cout << "LUCKY NUMBER: " << random_num;

        if (random_num >= 50) {
            random_num = 1;
        }
    }

    // Check if the guess is correct
    if (random_num == guess_num) {
        gotoxy(10, 8); 
        foreColor(10); 
        cout << "YOU WIN";
    } else {
        gotoxy(10, 8); 
        foreColor(4); 
        cout << "PLEASE TRY AGAIN";
    }

    Sleep(1000);
    _getch();  // Wait for keypress
    return 0;
}