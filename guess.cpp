#include<iostream>
#include<conio.h>
#include"antheaderPlusPlus.h"
using namespace std;

int main() {
    int guess_num;
    int random_num = 1;

    DrawRectangle(55, 3, 50, 1, 2);
    gotoxy(56, 4);
    foreColor(7);
    cout << "ENTER NUMBER (1 - 50): ";
    cin >> guess_num; fflush(stdin);cin.clear();

    DrawRectangle(69, 6, 20, 1, 3);
    setcursor(false);
    
    while (!kbhit()) {
        Sleep(50); 
        foreColor(15);
        random_num++;

        gotoxy(87, 7); cout << "  "; 
        gotoxy(70, 7); cout << "LUCKY NUMBER: " << random_num;

        if (random_num >= 50) {
            random_num = 1;
        }
    }

    if (random_num == guess_num) {
        gotoxy(76, 10); foreColor(10); cout << "YOU WIN";
    } else {
        gotoxy(71, 10); foreColor(4); cout << "PLEASE TRY AGAIN";
    }

    Sleep(500);

    getch();
    return 0;
}