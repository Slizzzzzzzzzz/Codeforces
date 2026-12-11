#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<long long> v(n);
        for(int i=0 ; i<n ; i++){
            cin>>v[i];
        }
        if(k>=3){
            cout<<0<<endl;
            continue;
        }
        sort(v.begin(),v.end());
        long long ans=v[0];
        for(int i=0 ; i<n-1 ;i++){
            ans=min(ans,v[i+1]-v[i]);
        }
        if(k==1){
            cout<<ans<<endl;
            continue;
        }
        for (int i=0 ;i<n ; i++){
            for (int j=i+1 ; j<n; j++){
                long long d=v[j]-v[i];
                ans=min(ans,d);
                if (k == 2) {
                    auto it=lower_bound(v.begin(),v.end(),d);
                    if(it!=v.end())
                        ans=min(ans,abs(*it - d));
                    if(it!=v.begin()){
                        --it;
                        ans=min(ans,abs(*it-d));
                    }
                }
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}