#include <bits/stdc++.h>
using namespace std;

int main() {
    int a, b, n;
    cin >> a >> b >> n;

    while (1) {
        int x = gcd(a, n);
        if (x > n) {
            cout << 1;
            return 0;
        }
        n -= x;

        x = gcd(b, n);
        if (x > n) {
            cout << 0;
            return 0;
        }
        n -= x;
    }
}
