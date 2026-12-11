#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;
    while (T--) {
        int n;
        cin >> n;
        string a, b;
        cin >> a >> b;
        vector<int> balanced(n);
        int zero = 0, one = 0;
        for (int i = 0; i < n; i++) {
            if (a[i] == '0') zero++;
            else one++;
            balanced[i] = (zero == one);
        }
        bool flip = false;
        bool ok = true;
        for (int i = n - 1; i >= 0; i--) {
            char cur = a[i];
            if (flip) {
                cur = (cur == '0' ? '1' : '0');
            }
            if (cur == b[i]) continue;
            if (!balanced[i]) {
                ok = false;
                break;
            }
            flip = !flip;
        }
        cout << (ok ? "YES" : "NO") << '\n';
    }
}