#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,k,q;
        cin>>n>>k>>q;
        vector<int> a(k),b(k);
        for(int i=0 ; i<k ; i++)
            cin>>a[i];
        for(int i=0 ; i<k ; i++)
            cin>>b[i];
        while(q--){
            int d;
            cin>>d;
            if(d<=a[0]){
                cout<<1LL*d*b[0]/a[0]<<" ";
                continue;
            }
            auto it=lower_bound(a.begin(),a.end(),d);
            int idx=it-a.begin()-1;
            long long ans=b[idx];
            if(idx!=k-1)
                ans+=1LL*(d-a[idx])*(b[idx+1]-b[idx])/(a[idx+1]-a[idx]);
            cout<<ans<<" ";
        }
        cout<<endl;
    }
    return 0;
}