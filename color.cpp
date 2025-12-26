#include <iostream>
using namespace std;

// ANSI escape codes for foreground colors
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

// ANSI escape codes for background colors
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

int main() {
    cout << BLACK << "Black text" << RESET << endl;
    cout << RED << "Red text" << RESET << endl;
    cout << GREEN << "Green text" << RESET << endl;
    cout << YELLOW << "Yellow text" << RESET << endl;
    cout << BLUE << "Blue text" << RESET << endl;
    cout << MAGENTA << "Magenta text" << RESET << endl;
    cout << CYAN << "Cyan text" << RESET << endl;
    cout << WHITE << "White text" << RESET << endl;

    cout << BRIGHT_BLACK << "Bright Black text" << RESET << endl;
    cout << BRIGHT_RED << "Bright Red text" << RESET << endl;
    cout << BRIGHT_GREEN << "Bright Green text" << RESET << endl;
    cout << BRIGHT_YELLOW << "Bright Yellow text" << RESET << endl;
    cout << BRIGHT_BLUE << "Bright Blue text" << RESET << endl;
    cout << BRIGHT_MAGENTA << "Bright Magenta text" << RESET << endl;
    cout << BRIGHT_CYAN << "Bright Cyan text" << RESET << endl;
    cout << BRIGHT_WHITE << "Bright White text" << RESET << endl;

    cout << BG_RED << "Text with red background" << RESET << endl;
    cout << BG_GREEN << "Text with green background" << RESET << endl;
    cout << BG_YELLOW << "Text with yellow background" << RESET << endl;
    cout << BG_BLUE << "Text with blue background" << RESET << endl;
    cout << BG_MAGENTA << "Text with magenta background" << RESET << endl;
    cout << BG_CYAN << "Text with cyan background" << RESET << endl;
    cout << BG_WHITE << BLUE  << "Text with white background" << RESET << endl;

    cout << BG_BRIGHT_RED << "Text with bright red background" << RESET << endl;
    cout << BG_BRIGHT_GREEN << "Text with bright green background" << RESET << endl;
    cout << BG_BRIGHT_YELLOW << "Text with bright yellow background" << RESET << endl;
    cout << BG_BRIGHT_BLUE << "Text with bright blue background" << RESET << endl;
    cout << BG_BRIGHT_MAGENTA << "Text with bright magenta background" << RESET << endl;
    cout << BG_BRIGHT_CYAN << "Text with bright cyan background" << RESET << endl;
    cout << BG_BRIGHT_WHITE << BLUE << "Text with bright white background" << RESET << endl;

    return 0;
}