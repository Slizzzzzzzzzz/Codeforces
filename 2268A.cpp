#include<bits/stdc++.h>
using namespace std;

const int MOD=1e9+7;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        long long ans=0;
        ans=(k-1)*2;
        ans+=1<<(n-k+1);
        cout<<ans<<endl;
    }
    return 0;
}