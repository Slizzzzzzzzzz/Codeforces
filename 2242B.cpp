#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> pref1(n + 1, 0), pref2(n + 1, 0);
        for (int i = 1; i <= n; i++) {
            int x;
            cin >> x;
            pref1[i] = pref1[i - 1] + (x == 1 ? 1 : -1);
            pref2[i] = pref2[i - 1] + (x == 3 ? -1 : 1);
        }
        vector<int> sufMax(n + 1, INT_MIN);
        sufMax[n - 1] = pref2[n - 1];
        for (int i = n - 2; i >= 1; i--)
            sufMax[i] = max(sufMax[i + 1], pref2[i]);
        bool ok = false;
        for (int i = 1; i <= n - 2; i++) {
            if (pref1[i] >= 0 && sufMax[i + 1] >= pref2[i]) {
                ok = true;
                break;
            }
        }
        cout << (ok ? "YES" : "NO") << '\n';
    }
    return 0;
}