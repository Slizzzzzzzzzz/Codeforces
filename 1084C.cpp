#include<bits/stdc++.h>
using namespace std;

const int MOD=1e9+7;

int main() {
    string s;
    cin>>s;
    int n=s.size();
    int idx=INT_MAX;
    vector<int> dp(n);
    if(s[0]=='a')
        dp[0]=1;
    for(int i=1 ; i<n ; i++){
        dp[i]=dp[i-1]%MOD;
        if(s[i]=='b')
            idx=i;
        if(s[i]=='a'){
            dp[i]=(dp[i]+1)%MOD;
            if(idx!=INT_MAX)
                dp[i]=(dp[i]+dp[idx])%MOD;
        }
    }
    cout<<dp[n-1]<<endl;
    return 0;
}