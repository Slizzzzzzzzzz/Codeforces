#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;
    while (T--) {
        int n;
        cin >> n;
        vector<long long> a(n);
        long long G = 0;
        vector<int> present(n + 1, 0);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
            G = max(G, a[i]);
            if (a[i] <= n)
                present[(int)a[i]] = 1;
        }
        int m = 0;
        while (m <= n && present[m]) m++;
        long long B = 1LL * m * (n + 1)
                    - 1LL * m * (m + 1) / 2;
        long long ans;
        if ((long long)m == G + 1)
            ans = 1LL * n * G + B - (m - 1);
        else
            ans = 1LL * n * G + B - m;
        cout << ans << '\n';
    }
    return 0;
}