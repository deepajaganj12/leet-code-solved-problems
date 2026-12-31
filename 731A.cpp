
#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

    int ans = 0;
    char cur = 'a';

    for (char c : s) {
        int d = abs(c - cur);
        ans += min(d, 26 - d);
        cur = c;
    }

    cout << ans << endl;

    return 0;
}
