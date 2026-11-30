#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    int x = n - 10;
    int ans = 0;

    if (x >= 2 && x <= 9) ans = 4;
    else if (x == 10) ans = 15;
    else if (x == 1 || x == 11) ans = 4;

    cout << ans;
    return 0;
}
