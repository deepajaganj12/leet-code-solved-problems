
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int r, s, p;
        cin >> r >> s >> p;

        int n = r + s + p;
        string ans(n, '?');

        int wins = 0;

        int x = min(r, p);
        int y = min(s, r);
        int z = min(p, s);

        if (x + y + z < (n + 1) / 2) {
            cout << "NO\n";
            continue;
        }

        int pos = 0;

        for (int i = 0; i < x; i++) ans[pos++] = 'P';
        for (int i = 0; i < y; i++) ans[pos++] = 'R';
        for (int i = 0; i < z; i++) ans[pos++] = 'S';

        while (pos < n) {
            ans[pos++] = 'R';
        }

        cout << ans << '\n';
    }

    return 0;
}
