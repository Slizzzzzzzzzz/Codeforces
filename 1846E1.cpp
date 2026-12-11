#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    cin >> T;
    while (T--) {
        ll n;
        cin >> n;
        bool ok = false;
        for (ll k = 2; k * k <= n && !ok; k++) {
            ll sum = 1;
            ll cur = 1;
            while (sum<n) {
                if (cur > n / k) 
                    break;  
                cur *= k;
                sum += cur;
            }
            if (sum == n)
                ok = true;
        }
        cout << (ok ? "YES" : "NO") << '\n';
    }
    return 0;
}