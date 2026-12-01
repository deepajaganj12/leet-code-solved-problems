#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

    int pos = s.find('.');
    string a = s.substr(0, pos);
    string b = s.substr(pos + 1);

    if (a.back() == '9') {
        cout << "GOTO Vasilisa.";
    }
    else {
        if (b[0] >= '5') {
            a.back()++;
        }
        cout << a;
    }

    return 0;
}
