#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    cin >> T;
    while(T--){
        int n, q;
        cin >> n >> q;
        vector<int> a(n + 1);
        vector<int> prefOne(n + 1, 0);
        vector<int> prefSame(n + 1, 0);

        for (int i = 1; i <= n; i++) {
            cin >> a[i];
            prefOne[i] = prefOne[i - 1] + a[i];
            prefSame[i] = prefSame[i - 1];
            if (i > 1 && a[i] == a[i - 1])
                prefSame[i]++;
        }

        while (q--) {
            int l, r;
            cin >> l >> r;
            int len = r - l + 1;
            int ones = prefOne[r] - prefOne[l - 1];
            int zeros = len - ones;
            if (ones % 3 != 0 || zeros % 3 != 0) {
                cout << -1 << '\n';
                continue;
            }
            if (prefSame[r] - prefSame[l] > 0)
                cout << len / 3 << '\n';
            else
                cout << len / 3 + 1 << '\n';
        }
    }
    return 0;
}