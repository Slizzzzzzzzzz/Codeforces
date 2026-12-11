#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--) {
        int n;
        cin>>n;
        vector<pair<long long,int>> a;
        for(int i=0 ; i<n ; i++){
            long long x;
            cin>>x;
            a.push_back({x,i+1});
        }
        sort(a.begin(),a.end(),greater<pair<long long,int>>());
        vector<long long> pos(n+1);
        pos[0]=0;
        long long cur=1;
        long long ans=0;
        for(int i=0;i<n;i++){
            if(i % 2 == 0)
                pos[a[i].second]=cur;
            else{
                pos[a[i].second]=-cur;
                cur++;
            }
            ans+=2LL*abs(pos[a[i].second])*a[i].first;
        }
        cout<<ans<<endl;
        for(int i=0;i<=n;i++)
            cout<<pos[i]<< " ";
        cout<<endl;
    }
    return 0;
}