#include <iostream>
#include <cstdio>  // For getchar()
#include <cstdlib> // For system("cls")
#include <ctime>
#include <windows.h>

#define SCREEN_WIDTH 70  // Smaller width
#define SCREEN_HEIGHT 20 // Smaller height
#define WIN_WIDTH 50     // Reduced game field width

using namespace std;

HANDLE console = GetStdHandle(STD_OUTPUT_HANDLE);
COORD CursorPosition;

// Function to change text color
void setColor(int color)
{
    SetConsoleTextAttribute(console, color);
}

int enemyY[3];
int enemyX[3];
int enemyFlag[3];
char car[4][4] = {' ', '#', '#', ' ',
                  '#', '#', '#', '#',
                  '#', '#', '#', '#',
                  ' ', '#', '#', ' '};

int carPos = WIN_WIDTH / 2;
int score = 0;

void gotoxy(int x, int y)
{
    CursorPosition.X = x;
    CursorPosition.Y = y;
    SetConsoleCursorPosition(console, CursorPosition);
}

void setcursor(bool visible, DWORD size)
{
    if (size == 0)
    {
        size = 20;
    }
    CONSOLE_CURSOR_INFO lpCursor;
    lpCursor.bVisible = visible;
    lpCursor.dwSize = size;
    SetConsoleCursorInfo(console, &lpCursor);
}

void drawBorder()
{
    setColor(10); // Green border
    for (int i = 0; i < SCREEN_HEIGHT; i++)
    {
        gotoxy(0, i);
        cout << "#";
        gotoxy(WIN_WIDTH, i);
        cout << "#";
    }
    for (int i = 0; i < WIN_WIDTH + 1; i++)
    {
        gotoxy(i, 0);
        cout << "#";
        gotoxy(i, SCREEN_HEIGHT - 1);
        cout << "#";
    }
    setColor(7); // Reset to white
}

void genEnemy(int ind)
{
    enemyX[ind] = 1 + rand() % (WIN_WIDTH - 4);
}

void drawEnemy(int ind)
{
    if (enemyFlag[ind] == true)
    {
        setColor(12); // Red enemies
        gotoxy(enemyX[ind], enemyY[ind]);
        cout << "****";
        gotoxy(enemyX[ind], enemyY[ind] + 1);
        cout << " ** ";
        setColor(7); // Reset to white
    }
}

void eraseEnemy(int ind)
{
    if (enemyFlag[ind] == true)
    {
        gotoxy(enemyX[ind], enemyY[ind]);
        cout << "    ";
        gotoxy(enemyX[ind], enemyY[ind] + 1);
        cout << "    ";
    }
}

void resetEnemy(int ind)
{
    eraseEnemy(ind);
    enemyY[ind] = 1;
    genEnemy(ind);
}

void drawCar()
{
    setColor(11); // Cyan car
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            gotoxy(j + carPos, i + 15);
            cout << car[i][j];
        }
    }
    setColor(7); // Reset to white
}

void eraseCar()
{
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            gotoxy(j + carPos, i + 15);
            cout << " ";
        }
    }
}

int collision()
{
    if (enemyY[0] + 2 >= 15)
    {
        if (enemyX[0] + 4 - carPos >= 0 && enemyX[0] - carPos < 4)
        {
            return 1;
        }
    }
    return 0;
}

void gameover()
{
    system("cls");
    setColor(12); // Red Game Over text
    cout << endl;
    cout << "\t\t--------------------------------" << endl;
    cout << "\t\t----------- Game Over ----------" << endl;
    cout << "\t\t--------------------------------" << endl;
    setColor(7); // Reset to white
    cout << "\t\tPress any key to go back to menu.";
    getchar();
}

void updateScore()
{
    gotoxy(WIN_WIDTH + 2, 5);
    setColor(14); // Yellow score
    cout << "Score: " << score;
    setColor(7); // Reset to white
}

void play()
{
    carPos = WIN_WIDTH / 2;
    score = 0;
    enemyFlag[0] = 1;
    enemyFlag[1] = 0;
    enemyY[0] = enemyY[1] = 1;

    system("cls");
    drawBorder();
    updateScore();
    genEnemy(0);
    genEnemy(1);

    gotoxy(WIN_WIDTH + 2, 2);
    setColor(13); // Magenta control instructions
    cout << "Car Game";
    setColor(7); // Reset to white

    while (1)
    {
        if (GetAsyncKeyState('A') & 0x8000)
        {
            if (carPos > 1)
                carPos -= 2;
        }
        if (GetAsyncKeyState('D') & 0x8000)
        {
            if (carPos < WIN_WIDTH - 6)
                carPos += 2;
        }
        if (GetAsyncKeyState(VK_ESCAPE) & 0x8000)
        {
            break;
        }

        drawCar();
        drawEnemy(0);
        drawEnemy(1);

        if (collision() == 1)
        {
            gameover();
            return;
        }

        Sleep(50);
        eraseCar();
        eraseEnemy(0);
        eraseEnemy(1);

        enemyY[0]++;
        enemyY[1]++;

        if (enemyY[0] == SCREEN_HEIGHT - 4)
        {
            resetEnemy(0);
            score++;
            updateScore();
        }

        if (enemyY[1] == SCREEN_HEIGHT - 4)
        {
            resetEnemy(1);
            score++;
            updateScore();
        }
    }
}

int main()
{
    setcursor(0, 0);
    srand((unsigned)time(NULL));

    do
    {
        system("cls");
        gotoxy(10, 5);
        setColor(11); // Cyan title
        cout << " -------------------------- ";
        gotoxy(10, 6);
        cout << " |        Car Game          | ";
        gotoxy(10, 7);
        cout << " -------------------------- ";
        setColor(7); // Reset to white
        gotoxy(10, 9);
        cout << "1. Start Game";
        gotoxy(10, 11);
        cout << "3. Quit";
        gotoxy(10, 13);
        cout << "Select option: ";
        char op = getchar();

        if (op == '1')
            play();
        else if (op == '3')
        {
            system("cls");
            setColor(13); // Magenta instructions
            cout << "Instructions";
            setColor(7); // Reset to white
            cout << "\n Avoid Cars by moving left or right.";
            cout << "\n\n Press 'A' to move left";
            cout << "\n Press 'D' to move right";
            cout << "\n Press 'ESC' to exit";
            getchar();
        }
        else if (op == '2')
            exit(0);
    } while (1);

    return 0;
}