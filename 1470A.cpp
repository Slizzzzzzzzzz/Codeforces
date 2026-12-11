#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        vector<int> k(n),c(m);
        for(int i=0 ; i<n; i++)
            cin>>k[i];
        for(int i=0 ; i<m ; i++)
            cin>>c[i];
        sort(k.begin(),k.end(),greater<int>());
        long long ans=0;
        int ptr=1;
        for (int x: k) {
            if (ptr<=x) {
                ans+=c[ptr-1];
                ptr++;
            }else{
                ans+=c[x-1];
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}