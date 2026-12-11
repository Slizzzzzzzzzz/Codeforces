#include<bits/stdc++.h>
using namespace std;

const long long MOD=1e9+7;

int main() {
    int t;
    cin>>t;
    while(t--) {
        int n;
        cin>>n;
        vector<int> a(n);
        for(int i=0; i<n; i++)
            cin>>a[i];
        vector<int> b(n);
        for(int i=0; i<n; i++)
            cin>>b[i];
        sort(a.begin(),a.end());
        sort(b.begin(),b.end(),greater<int>());
        long long ans = 1;
        for (int i = 0; i < n; i++) {
            int cnt = a.end() - upper_bound(a.begin(), a.end(), b[i]);
            ans = ans * max(0, cnt - i) % MOD;
        }
        cout<<ans<<'\n';
    }
    return 0;
}