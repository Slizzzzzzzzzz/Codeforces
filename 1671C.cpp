#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n,x;
        cin>>n>>x;
        vector<int> a(n);
        for(int i=0 ; i<n ; i++)
            cin>>a[i];
        sort(a.begin(),a.end());
        vector<long long> pref(n+1,0);
        for(int i=0 ; i<n  ; i++)
            pref[i+1]=pref[i]+a[i];      
        vector<int> k(n+1);
        for(int i=1 ; i<=n ; i++){
            if(pref[i]>x)
                k[i]=-1;
            else
                k[i]=(x-pref[i])/i;
        }
        long long ans=1LL*(k[n]+1)*n;
        for(int i=n-1 ; i>=1 ; i--){
            ans+=1LL*i*(k[i]-k[i+1]);
        }
        cout<<ans<<endl;
    }

    return 0;
}