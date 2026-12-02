#include <bits/stdc++.h>
using namespace std;

int main() {
    int y;
    cin >> y;

    int last = y % 100;
    int r = (last + last / 4) % 7;

    bool a = (y % 4 == 0);

    if (!a) {
        if (r == 0) {
            cout << "1 10";
        }
        else if (r == 1) {
            cout << "4 7";
        }
        else if (r == 2) {
            cout << "9 12";
        }
        else if (r == 3) {
            cout << "6";
        }
        else if (r == 4) {
            cout << "2 3 11";
        }
        else if (r == 5) {
            cout << "8";
        }
        else {
            cout << "5";
        }
    }
    else {
        if (r == 0) {
            cout << "10";
        }
        else if (r == 1) {
            cout << "1 4 7";
        }
        else if (r == 2) {
            cout << "9 12";
        }
        else if (r == 3) {
            cout << "6";
        }
        else if (r == 4) {
            cout << "3 11";
        }
        else if (r == 5) {
            cout << "2 8";
        }
        else {
            cout << "5";
        }
    }

    cout << endl;

    return 0;
}