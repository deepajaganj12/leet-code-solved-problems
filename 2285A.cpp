
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        if (n == 1) {
            cout << -1 << '\n';
            continue;
        }

        vector<int> p(n + 1);

        for (int i = 1; i <= n; i++) {
            p[i] = i;
        }

        int l = 1, r = n;

        while (l < r) {
            swap(p[l], p[r]);
            l++;
            r--;
        }

        for (int i = 1; i <= n; i++) {
            cout << p[i] << " ";
        }

        cout << '\n';
    }

    return 0;
}
