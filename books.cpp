#include <bits/stdc++.h>
using namespace std;

int main() {
    int d;
    cin >> d;

    int a[3], w[3];

    for (int i = 0; i < 3; i++) {
        cin >> a[i] >> w[i];
    }

    int ant = 0;
    int first = 0, second = 0, third = 0;

    if (a[0] <= d && w[0] > ant) {
        ant = w[0];
        first = 1;
        second = 0;
        third = 0;
    }

    if (a[1] <= d && w[1] > ant) {
        ant = w[1];
        first = 2;
        second = 0;
        third = 0;
    }

    if (a[2] <= d && w[2] > ant) {
        ant = w[2];
        first = 3;
        second = 0;
        third = 0;
    }

    if (a[0] + a[1] <= d && w[0] + w[1] > ant) {
        ant = w[0] + w[1];
        first = 1;
        second = 2;
        third = 0;
    }

    if (a[0] + a[2] <= d && w[0] + w[2] > ant) {
        ant = w[0] + w[2];
        first = 1;
        second = 3;
        third = 0;
    }

    if (a[1] + a[2] <= d && w[1] + w[2] > ant) {
        ant = w[1] + w[2];
        first = 2;
        second = 3;
        third = 0;
    }

    if (a[0] + a[1] + a[2] <= d &&
        w[0] + w[1] + w[2] > ant) {
        ant = w[0] + w[1] + w[2];
        first = 1;
        second = 2;
        third = 3;
    }

    if (ant == 0) {
        cout << "No books" << endl;
        return 0;
    }

    cout << ant << endl;

    if (first != 0) cout << first << " ";
    if (second != 0) cout << second << " ";
    if (third != 0) cout << third << " ";

    cout << endl;

    return 0;
}