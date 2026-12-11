#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n+1);
        for(int i=1 ; i<=n ; i++)
            cin>>a[i];
        vector<int> dp(n+1,1);
        int ans=1;
        for(int i=n ; i>0 ; i--){
            for(int j=2*i ; j<= n ; j+=i){
                    if(a[i]<a[j])
                        dp[i]=max(dp[i],dp[j]+1);
            }
            ans=max(ans,dp[i]);
        }
        cout<<ans<<endl;
    }
    return 0;
}