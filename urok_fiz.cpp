#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n, x;
    cin >> n >> x;

    long long numbers[2] = {n - x, n + x - 2};
    long long lower[2] = {max(2LL, 2 * x - 2), 2 * x};

    long long answer = 0;

    for (int c = 0; c < 2; c++) {
        if (c == 1 && x < 2) {
            continue; 
        }

        long long N = numbers[c];
        long long L = lower[c];

        for (long long i = 1; i * i <= N; i++) {
            if (N % i == 0) {
                long long d1 = i;
                long long d2 = N / i;
                if (d1 % 2 == 0 && d1 >= L) {
                    answer++;
                }
                if (d2 != d1 && d2 % 2 == 0 && d2 >= L) {
                    answer++;
                }
            }
        }
    }

    cout << answer;
}