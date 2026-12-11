
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    int a[n], mn, mx;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        if (a[i] == 1) mn = i;
        if (a[i] == n) mx = i;
    }

    cout << max(max(mn, n - 1 - mn), max(mx, n - 1 - mx));

    return 0;
}
