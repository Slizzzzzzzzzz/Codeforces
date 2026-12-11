#include<bits/stdc++.h>
using namespace std;

const int MOD=1e9+7;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,x;
        cin>>n>>x;
        vector<int> a(n);
        for(int i=0 ; i<n ; i++)
            cin>>a[i];
        unordered_map<int,long long> m;
        for(int i=0 ; i<n ; i++)
            m[__gcd(x,a[i])]+=a[i];
        long long ans=0;
        for(int i=2 ; i*i<=x ; i++){
            if(x%i==0){
                long long curr=0;
                for(auto c : m){
                    if(c.first%i==0)
                        curr+=c.second;
                }
                ans=max(ans,curr);
                if(i*i!=x){
                    curr=0;
                    for(auto c : m){
                        int y=x/i;
                        if(c.first%y==0)
                            curr+=c.second;
                    }
                    ans=max(ans,curr);
                }
            }
        }
        if(x!=1)
            ans=max(ans,m[x]);
        cout<<ans<<endl;
    }
    return 0;
}