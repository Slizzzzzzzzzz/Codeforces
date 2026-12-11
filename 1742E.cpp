#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n,q;
        cin >> n >> q;
        vector<long long> pref(n);
        vector<int> mx(n);
        for(int i=0;i<n;i++) {
            int x;
            cin >> x;
            pref[i] = x + (i ? pref[i-1] : 0);
            mx[i] = (i ? max(mx[i-1], x) : x);
        }
        while(q--) {
            int k;
            cin >> k;
            int idx = upper_bound(mx.begin(), mx.end(), k) - mx.begin() - 1;
            if(idx < 0) cout << 0 << " ";
            else cout << pref[idx] << " ";
        }
        cout << '\n';
    }

    return 0;
}