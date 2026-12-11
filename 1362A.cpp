#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        long long a,b;
        cin>>a>>b;
        long long mx=max(a,b);
        long long mn=min(a,b);
        if(mx%mn==0){
            int ans=0;
            long long x=mx/mn;
            int power=0;
            while(x%2==0){
                x/=2;
                power++;
            }
            if(x==1){
                ans+=power/3;
                power%=3;
                ans+=power/2;
                power%=2;
                ans+=power;
                cout<<ans<<endl;
            }else
                cout<<-1<<endl;
        }else
            cout<<-1<<endl;
       }
    return 0;
}