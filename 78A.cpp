#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    int a[3] = {5, 7, 5};

    for (int i = 0; i < 3; i++) {
        getline(cin, s);
        int cnt = 0;

        for (char c : s) {
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
                cnt++;
            }
        }

        if (cnt != a[i]) {
            cout << "NO";
            return 0;
        }
    }

    cout << "YES";

    return 0;
}
