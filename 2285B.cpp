#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        string s;
        cin>>s;
        int o=0;
        for(int i=0 ; i<n ; i++)
            if(s[i]=='1')
                o++;
        int x=max(o,n-o);
        x=min(x+k,n);
        long long ans=1+1LL*x*(x+1)/2;
        int y=n-x;
        ans+=1LL*y*(y+1)/2;
        cout<<ans<<endl;
    }
    return 0;
}