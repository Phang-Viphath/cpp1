#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    system("cls");
    system("color a");
    char tic[3][3] = {{'_', '_', '_'},
                      {'_', '_', '_'},
                      {'_', '_', '_'}};
    char Chess = 'X';
    string Start;
    do
    {
        system("cls");
        cout << "======= tic tac toe =======" << endl;
        cout << "|" << setw(19) << "-------------" << setw(7) << "|" << endl;
        cout << "|" << setw(15) << "|   Play " << Chess << setw(3) << "|" << setw(7) << "|" << endl;
        cout << "|" << setw(19) << "-------------" << setw(7) << "|" << endl;
        for (int i = 0; i < 3; i++)
        {
            cout << "|" << setw(8) << "| ";
            for (int j = 0; j < 3; j++)
            {
                cout << tic[i][j] << " | ";
            }
            cout << setw(6) << "|";
            cout << endl
                 << "|" << setw(19) << "-------------" << setw(7) << "|" << endl;
        }
        cout << "===========================" << endl;
        int r, c;
        cout << " Enter row (0 - 1 - 2) : ";
        cin >> r;
        cout << " Enter column ( 0-1-2 ): ";
        cin >> c;
        tic[r][c] = Chess;

        if (r >= 0 && r < 3 && c >= 0 && c < 3)
        {
            system("cls");
            bool check = false;
            for (int i = 0; i < 3; i++)
            {
                if ((tic[i][0] == Chess && tic[i][1] == Chess && tic[i][2] == Chess) ||
                    (tic[0][i] == Chess && tic[1][i] == Chess && tic[2][i] == Chess))
                {
                    check = true;
                }
            }
            if ((tic[0][0] == Chess && tic[1][1] == Chess && tic[2][2] == Chess) ||
                (tic[0][2] == Chess && tic[1][1] == Chess && tic[2][0] == Chess))
            {
                check = true;
            }
            if (check)
            {
                system("cls");
                cout << "======= tic tac toe =======" << endl;
                cout << "|" << setw(19) << "-------------" << setw(7) << "|" << endl;
                cout << "|" << setw(15) << "|   Play " << Chess << setw(3) << "|" << setw(7) << "|" << endl;
                cout << "|" << setw(19) << "-------------" << setw(7) << "|" << endl;
                for (int i = 0; i < 3; i++)
                {
                    cout << "|" << setw(8) << "| ";
                    for (int j = 0; j < 3; j++)
                    {
                        cout << tic[i][j] << " | ";
                    }
                    cout << setw(6) << "|";
                    cout << endl
                         << "|" << setw(19) << "-------------" << setw(7) << "|" << endl;
                }
                cout << "===========================" << endl;
                cout << setw(20) << "+-----------+" << endl;
                cout << setw(8) << "|" << setw(4) << Chess << " win" << setw(4) << "|" << endl;
                cout << setw(20) << "+-----------+" << endl;

                for (int i = 0; i < 3; i++)
                {
                    for (int j = 0; j < 3; j++)
                    {
                        tic[i][j] = '_';
                        check = true;
                    }
                }
                cout << setw(21) << "+-------------+" << endl;
                cout << setw(21) << "| Start &  No |" << endl;
                cout << setw(21) << "+-------------+" << endl;
                cout << setw(25) << "+---------------------+" << endl;
                cout << setw(20) << "|  Enter choice : ";
                cin >> Start;
                cout << setw(25) << "+---------------------+" << endl;
            }

            bool check1 = true;
            for (int i = 0; i < 3; i++)
            {
                for (int j = 0; j < 3; j++)
                {
                    if (tic[i][j] == '_')
                    {
                        check1 = false;
                    }
                }
            }
            if (check1)
            {
                system("cls");
                cout << "======= tic tac toe =======" << endl;
                cout << "|" << setw(19) << "-------------" << setw(7) << "|" << endl;
                cout << "|" << setw(15) << "|   Play " << Chess << setw(3) << "|" << setw(7) << "|" << endl;
                cout << "|" << setw(19) << "-------------" << setw(7) << "|" << endl;
                for (int i = 0; i < 3; i++)
                {
                    cout << "|" << setw(8) << "| ";
                    for (int j = 0; j < 3; j++)
                    {
                        cout << tic[i][j] << " | ";
                    }
                    cout << setw(6) << "|";
                    cout << endl
                         << "|" << setw(19) << "-------------" << setw(7) << "|" << endl;
                }
                cout << "===========================" << endl;
                cout << setw(21) << "+-------------+" << endl;
                cout << setw(21) << "| X & O Epual |" << endl;
                cout << setw(21) << "+-------------+" << endl;

                for (int i = 0; i < 3; i++)
                {
                    for (int j = 0; j < 3; j++)
                    {
                        tic[i][j] = '_';
                        check = true;
                    }
                }
                cout << setw(21) << "+-------------+" << endl;
                cout << setw(21) << "| Start &  No |" << endl;
                cout << setw(21) << "+-------------+" << endl;
                cout << setw(25) << "+---------------------+" << endl;
                cout << setw(20) << "|  Enter choice : ";
                cin >> Start;
                cout << setw(25) << "+---------------------+" << endl;
            }
            if (Chess == 'X')
            {
                Chess = 'O';
            }
            else
            {
                Chess = 'X';
            }
        }
        else
        {
            cout << setw(20) << "+-----------+" << endl;
            cout << setw(20) << "| Try agian |" << endl;
            cout << setw(20) << "+-----------+" << endl;
        }
    } while (Start != "No" && Start != "no");
    return 0;
}