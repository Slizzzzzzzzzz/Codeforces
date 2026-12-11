#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    int T;
    cin >> T;
    while (T--) {
        int n;
        ll k;
        cin >> n >> k;
        vector<ll> q(n), r(n);
        for (auto &x : q) 
            cin >> x;
        for (auto &x:r) 
            cin >> x;
        sort(r.begin(),r.end());
        multiset<ll> ms;
        for (ll x : q) 
            ms.insert(x);
        int ans = 0;
        for (ll rem : r) {
            ll limit = (k + 1) / (rem + 1) - 1;
            auto it = ms.upper_bound(limit);
            if (it == ms.begin()) continue;
            --it;
            ms.erase(it);
            ans++;
        }
        cout<<ans<<endl;
    }
    return 0;
}