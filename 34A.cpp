#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    int a[105];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int mn = INT_MAX;
    int x = 1, y = 2;

    for (int i = 0; i < n; i++) {
        int j = (i + 1) % n;

        int diff = abs(a[i] - a[j]);

        if (diff < mn) {
            mn = diff;
            x = i + 1;
            y = j + 1;
        }
    }

    cout << x << " " << y << endl;

    return 0;
}
