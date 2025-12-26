#include <iostream>
using namespace std;
int main()
{
    system("cls");
    system("color a");
    int main[10] = {4, 7, 8, 1, 2, 3, 10, 23, 24, 5};
    int v = 11;
    bool m = false;

    for (int i = 0; i <= 9; i++)
    {
        if (main[i] == v)
        {
            m = true;
        }
    }
    if (m)
    {
        cout << "found.";
    }
    else
    {
        cout << "Not found.";
    }

    for (int i = 0; i <= 10; i++)
    {

        if (main[i] == v)
        {
            cout << "Found.";
            break;
        }

        if (i == 9)
        {
            cout << "Not Found";
            break;
        }
    }

    return 0;
}