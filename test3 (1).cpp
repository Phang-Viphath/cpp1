#include <iostream>
using namespace std;

struct Movie {
    string title;
    int releaseYear;
    float rating;

    void input() {
        cout << "Enter Movie title: ";cin>>title;
        cout << "Enter Movie release year: ";cin >> releaseYear;
        cout << "Enter Movie rating: ";cin >> rating;
    }

    void output() {
        cout << "Title: " << title << endl;
        cout << "Release Year: " << releaseYear << endl;
        cout << "Rating: " << rating << endl;
    }

    void lists() {
        if (releaseYear > 2010) {
            cout << "Title: " << title << endl;
            cout << "Release Year: " << releaseYear << endl;
            cout << "Rating: " << rating << endl;
        }
    }
};

int main() {
    Movie opj[5];

    for (int i = 0; i < 5; i++) {
        cout << "Enter details for movie " << i + 1 << ":" << endl;
        opj[i].input();
    }
    cout << "\nAll Movies:" << endl;
    for (int i = 0; i < 5; i++) {
        opj[i].output();
    }
    cout << "\nMovies released after 2010:" << endl;
    for (int i = 0; i < 5; i++) {
        opj[i].lists();
    }
    return 0;
}