#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n,m;
        cin>>n>>m;
        vector<vector<long long>> col(m);
        for(int i=0;i<n;i++) {
            for(int j=0;j<m;j++) {
                long long x;
                cin >> x;
                col[j].push_back(x);
            }
        }
        long long ans=0;
        for(int j=0;j<m;j++) {
            sort(col[j].begin(), col[j].end());
            long long pref = 0;
            for(int i=0;i<n;i++) {
                ans += 1LL * col[j][i] * i - pref;
                pref += col[j][i];
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}