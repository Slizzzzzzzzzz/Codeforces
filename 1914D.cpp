#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<pair<long long,int>> a(n),b(n),c(n);
        for(int i=0 ; i<n ; i++){
            cin>>a[i].first;
            a[i].second=i;
        }
        for(int i=0 ; i<n ; i++){
            cin>>b[i].first;
            b[i].second=i;
        }
        for(int i=0 ; i<n ; i++){
            cin>>c[i].first;
            c[i].second=i;
        }
        sort(a.rbegin(),a.rend());
        sort(b.rbegin(),b.rend());  
        sort(c.rbegin(),c.rend());  
        long long ans = 0;
        for(int i = 0; i < min(3, n); i++) {
            for(int j = 0; j < min(3, n); j++) {
                for(int k = 0; k < min(3, n); k++) {
                    int d1 = a[i].second;
                    int d2 = b[j].second;
                    int d3 = c[k].second;
                    if(d1 != d2 && d2 != d3 && d1 != d3) {
                        ans=max(ans, a[i].first+b[j].first+c[k].first);
                    }
                }
            }
        }
        cout << ans << '\n';  
    }
    return 0;
}