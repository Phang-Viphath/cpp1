#include <iostream>
#include <conio.h>
#include <windows.h>
using namespace std;
    string RESET = "\033[0m";
    string BLACK = "\033[30m";
    string RED = "\033[31m";
    string GREEN = "\033[32m";
    string YELLOW = "\033[33m";
    string BLUE = "\033[34m";
    string MAGENTA = "\033[35m";
    string CYAN = "\033[36m";
    string WHITE = "\033[37m";
    string BRIGHT_BLACK = "\033[90m";
    string BRIGHT_RED = "\033[91m";
    string BRIGHT_GREEN = "\033[92m";
    string BRIGHT_YELLOW = "\033[93m";


    string BRIGHT_BLUE = "\033[94m";
    string BRIGHT_MAGENTA = "\033[95m";
    string BRIGHT_CYAN = "\033[96m";
    string BRIGHT_WHITE = "\033[97m";
    string BG_BLACK = "\033[40m";
    string BG_RED = "\033[41m";
    string BG_GREEN = "\033[42m";
    string BG_YELLOW = "\033[43m";
    string BG_BLUE = "\033[44m";
    string BG_MAGENTA = "\033[45m";
    string BG_CYAN = "\033[46m";
    string BG_WHITE = "\033[47m";
    string BG_BRIGHT_BLACK = "\033[100m";
    string BG_BRIGHT_RED = "\033[101m";
    string BG_BRIGHT_GREEN = "\033[102m";
    string BG_BRIGHT_YELLOW = "\033[103m";
    string BG_BRIGHT_BLUE = "\033[104m";
    string BG_BRIGHT_MAGENTA = "\033[105m";
    string BG_BRIGHT_CYAN = "\033[106m";
    string BG_BRIGHT_WHITE = "\033[107m";
    bool gameOver;
    const int width = 40;
    const int height = 20;
    int x, y, fruitX, fruitY, score;
    int tailX[100], tailY[100];
    int nTail;
    enum eDirection { STOP = 0, LEFT, RIGHT, UP, DOWN };
    eDirection dir;

    void Setup()
    {
        gameOver = false;
        dir = STOP;
        x = width / 2;
        y = height / 2;
        fruitX = rand() % width;
        fruitY = rand() % height;
        score = 0;
    }

    void Draw()
    {
        system("cls");
        for (int i = 0; i < width + 2; i++)
            cout <<"#";
        cout << endl;

        for (int i = 0; i < height; i++)
        {
            for (int j = 0; j < width; j++)
            {
                if (j == 0)
                    cout << "#";
                if (i == y && j == x)
                    cout <<BLACK<< "O"<<RESET;
                else if (i == fruitY && j == fruitX)
                    cout <<WHITE<< "F"<<RESET;
                else
                {
                    bool printTail = false;
                    for (int k = 0; k < nTail; k++)
                    {
                        if (tailX[k] == j && tailY[k] == i)
                        {
                            cout << "o";
                            printTail = true;
                        }
                    }
                    if (!printTail)
                        cout << " ";
                }
                if (j == width - 1)
                    cout <<"#";
            }
            cout << endl;
        }

        for (int i = 0; i < width + 2; i++)
            cout <<"#";
        cout << endl;
        cout << "Score:" << score << endl;
    }

    void Input()
    {
        if (_kbhit())
        {
            switch (_getch())
            {
            case 'a':
                dir = LEFT;
                break;
            case 'd':
                dir = RIGHT;
                break;
            case 'w':
                dir = UP;
                break;
            case 's':
                dir = DOWN;
                break;
            case 'm':
                gameOver = true;
                break;
            }
        }
    }

    void Logic()
    {
        int prevX = tailX[0];
        int prevY = tailY[0];
        int prev2X, prev2Y;
        tailX[0] = x;
        tailY[0] = y;
        for (int i = 1; i < nTail; i++)
        {
            prev2X = tailX[i];
            prev2Y = tailY[i];
            tailX[i] = prevX;
            tailY[i] = prevY;
            prevX = prev2X;
            prevY = prev2Y;
        }

        switch (dir)
        {
        case LEFT:
            x--;
            break;
        case RIGHT:
            x++;
            break;
        case UP:
            y--;
            break;
        case DOWN:
            y++;
            break;
        default:
            break;
        }

        if (x >= width)
            x = 0;
        else if (x < 0)
            x = width - 1;

        if (y >= height)
            y = 0;
        else if (y < 0)
            y = height - 1;

        for (int i = 0; i < nTail; i++)
        {
            if (tailX[i] == x && tailY[i] == y)
                gameOver = true;
        }

        if (x == fruitX && y == fruitY)
        {
            score += 10;
            fruitX = rand() % width;
            fruitY = rand() % height;
            nTail++;
        }
    }
int main()
{
    Setup();
    while (!gameOver)
    {
        Draw();
        Input();
        Logic();
        Sleep(10);
    }
    return 0;
}