
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    int d[101];

    for (int i = 1; i < n; i++) {
        cin >> d[i];
    }

    int a, b;
    cin >> a >> b;

    int ans = 0;

    for (int i = a; i < b; i++) {
        ans += d[i];
    }

    cout << ans << endl;

    return 0;
}
