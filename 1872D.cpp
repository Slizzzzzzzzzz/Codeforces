#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,x,y;
        cin>>n>>x>>y;
        long long l=1LL*x/__gcd(x,y)*y;
        long long r=n/l;
        int p=n/x,q=n/y;
        p-=r;
        q-=r;
        long long ans=n*1LL*(n+1)/2-(n-p)*1LL*(n-p+1)/2-q*1LL*(q+1)/2;
        cout<<ans<<endl;
    }
    return 0;
}