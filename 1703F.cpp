#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    cin >> T;
    while (T--) {
        int n;
        cin >> n;
        vector<int> idx;
        long long ans = 0;
        for (int i = 1; i <= n; i++) {
            int x;
            cin >> x;
            if (x < i) {
                ans += lower_bound(idx.begin(), idx.end(), x) - idx.begin();
                idx.push_back(i);
            }
        }
        cout << ans << '\n';
    }
    return 0;
}