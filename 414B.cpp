#include<bits/stdc++.h>
using namespace std;

const int MOD=1e9+7;

int main() {
    int n,k;
    cin>>n>>k;
    vector<vector<int>> dp(n+1,vector<int>(k+1));
    for(int i=1 ; i<=n ; i++)
        dp[i][1]=1;
    for(int p=2 ; p<=k ; p++){
        for(int i=1 ; i<=n ; i++){
            for(int j=1  ; j*j<=i ; j++){
                if(i%j==0){
                    dp[i][p]=(dp[i][p]+dp[j][p-1])%MOD;
                    if(j!=i/j)
                        dp[i][p]=(dp[i][p]+dp[i/j][p-1])%MOD;
                }
            }
        }
    }
    long long ans=0;
    for(int i=1 ; i<=n ; i++){
        ans=(ans+dp[i][k])%MOD;
    }
    cout<<ans<<endl;
    return 0;
}