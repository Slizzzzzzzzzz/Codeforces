#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<int> v(n);
        for(int i=0 ; i<n ; i++)
            cin>>v[i];
        sort(v.begin(),v.end());
        vector<long long> pref(n+1,0);
        for (int i=0; i<n; i++)
            pref[i+1]=pref[i]+v[i];
        long long ans = 0;
        for (int x=0; x<=k; x++) {
            int left=2*x;
            int right=n-(k-x);
            ans=max(ans,pref[right]-pref[left]);
        }
        cout<<ans<<endl;
    }
    return 0;
}