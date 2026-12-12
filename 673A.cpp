#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    int a[100];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int ans = 0;
    int prev = 0;

    for (int i = 0; i < n; i++) {
        if (a[i] - prev >= 16) {
            ans = prev + 15;
            cout << ans;
            return 0;
        }
        prev = a[i];
    }

    if (90 - prev >= 15) {
        ans = prev + 15;
    } else {
        ans = 90;
    }

    cout << ans;

    return 0;
}
