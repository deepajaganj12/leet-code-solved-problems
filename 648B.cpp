
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> a(2 * n);
    for (int i = 0; i < 2 * n; i++) {
        cin >> a[i];
    }

    sort(a.begin(), a.end());

    for (int i = 1; i < 2 * n; i++) {
        vector<pair<int, int>> ans;
        int l = 0, r = 2 * n - 1;
        int sum = a[l] + a[i];

        ans.push_back({a[l], a[i]});

        for (int j = 1; j < 2 * n; j++) {
            if (j == i) continue;
            if (l == i) l++;

            if (l >= r) break;

            if (a[l] + a[r] != sum) break;

            ans.push_back({a[l], a[r]});
            l++;
            r--;
        }

        if (ans.size() == n) {
            for (auto p : ans) {
                cout << p.first << " " << p.second << "\n";
            }
            return 0;
        }
    }

    return 0;
}
