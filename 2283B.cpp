
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<long long> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];

        sort(a.begin(), a.end());

        int ans = 0;

        for (int i = 0; i < n; i++) {
            long long p = a[i];
            int cnt = 0;

            for (int j = 0; j < n; j++) {
                if (a[j] % p == 0) cnt++;
            }

            ans = max(ans, cnt);
        }

        cout << n - ans << '\n';
    }

    return 0;
}
