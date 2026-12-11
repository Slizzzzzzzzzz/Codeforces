#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,rk,ck,rd,cd;
        cin>>n>>rk>>ck>>rd>>cd;
        long long ans=0;
        if(rk>rd)
            ans=n-rd;
        else if(rk<rd)
            ans=rd;
        if(ck>cd)
            ans=max(ans,n-cd);
        else if(ck<cd)
            ans=max(ans,cd);
        cout<<ans<<endl;
    }
    return 0;
}