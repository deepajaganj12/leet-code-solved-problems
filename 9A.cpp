#include <bits/stdc++.h>
using namespace std;

int main() {
    int y, w;
    cin >> y >> w;

    int mx = max(y, w);
    int a = 7 - mx;
    int b = 6;

    int g = gcd(a, b);

    cout << a / g << "/" << b / g;

    return 0;
}
