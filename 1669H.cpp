#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<int> a(n);
        for(int i=0 ; i<n ; i++)
            cin>>a[i];
        vector<int> hsh(31);
        for (int x : a) {
            for (int bit=0 ; bit<31 ; bit++) {
                if(x&(1<<bit))
                    hsh[bit]++;
            }
        }
        long long ans=0;
        for(int i=30 ; i>=0 ; i--){
            if(n-hsh[i]<=k){
                k-=(n-hsh[i]);
                ans+=1LL*(1<<(i));
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}