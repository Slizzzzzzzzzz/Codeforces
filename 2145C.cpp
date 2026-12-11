#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;
    while (T--) {
        int n;
        cin >> n;
        string s;
        cin >> s;
        int total = 0;
        for (char c : s)
            total += (c == 'a' ? 1 : -1);
        if (total == 0) {
            cout << 0 << '\n';
            continue;
        }
        unordered_map<int, int> last;
        last[0] = 0;
        int pref = 0;
        int ans = n + 1;
        for (int i = 1; i <= n; i++) {
            pref += (s[i - 1] == 'a' ? 1 : -1);
            if (last.count(pref - total))
                ans = min(ans, i - last[pref - total]);
            last[pref] = i;
        }
        if (ans == n)
            cout << -1 << '\n';
        else
            cout << ans << '\n';
    }

    return 0;
}