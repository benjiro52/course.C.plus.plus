#include <bits/stdc++.h>
using namespace std;

int main() {
    long long a, b, k;
    cin >> a >> b >> k;

    long long width = a / k;
    long long length = b / k;
    long long squares = width * length;

    long long right = (a % k) * b;
    long long bottom = (b % k) * (width * k);
    long long ant = right + bottom;

    cout << squares << endl;
    cout << ant << endl;

    if (ant == 0) {
        cout << "perfect" << endl;
    }
    else if (right > bottom) {
        cout << "right" << endl;
    }
    else if (bottom > right) {
        cout << "bottom" << endl;
    }
    else {
        cout << "equal" << endl;
    }

    return 0;
}