
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int l, r;
        cin >> l >> r;

        int ans = max(0, max(r - 2, -l - 2));

        cout << ans << '\n';
    }

    return 0;
}
