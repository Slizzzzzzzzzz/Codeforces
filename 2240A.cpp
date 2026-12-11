#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        long long n, k;
        cin >> n >> k;
        long long rem = n;
        long long ans = 0;
        for (int b = 0; b < 60; b++) {
            long long cost = 1LL << b;
            if (cost > rem) break;
            long long take = min(k, rem / cost);
            ans += take;
            rem -= take * cost;
        }
        cout << ans << '\n';
    }
    return 0;
}