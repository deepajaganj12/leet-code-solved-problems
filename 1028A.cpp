#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    int minr = n, maxr = 0, minc = m, maxc = 0;

    for (int i = 1; i <= n; i++) {
        string s;
        cin >> s;

        for (int j = 1; j <= m; j++) {
            if (s[j - 1] == 'B') {
                minr = min(minr, i);
                maxr = max(maxr, i);
                minc = min(minc, j);
                maxc = max(maxc, j);
            }
        }
    }

    cout << (minr + maxr) / 2 << " " << (minc + maxc) / 2 << "\n";

    return 0;
}
