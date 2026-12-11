#include<bits/stdc++.h>
using namespace std;

const int MOD=1e9+1;

long long cftg(long long x,long long y){
    return(x==y)?2:1;
}

int main(){
    // khatrnaak
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<long long> a(n),b(n);
        for(int i = 0; i < n; i++) 
            cin >>a[i];
        for (int i = 0; i < n; i++) 
            cin>>b[i];
        vector<long long> p(n+1,0),q(n+1,0);
        for (int i = 0; i < n - 1; i++) {
            p[i+1]=p[i]+cftg(a[i],b[i])+cftg(b[i],a[i+1]);
        }
        for (int i=n-2 ; i>=0 ; i--) {
            q[i] =q[i+1]+cftg(a[i],b[i+1])+cftg(b[i],a[i+1]);
        }
        long long ans=0;
        for (int i=0 ; i<n; i++) {
            long long s=q[i]+p[i]+cftg(a[n-1],b[n-1]);
            ans=max(ans,s);
        }
        cout<<ans<<endl;
    }
    return 0;
}