#include<bits/stdc++.h>
using namespace std;

const long long MOD=1e9+7;

int main() {
    int t,k;
    cin>>t>>k;
    vector<int> dp(1e5+1);
    dp[0]=1;
    for(int i=1 ; i<=1e5 ; i++){
        dp[i]=dp[i-1];
        if(i>=k)
            dp[i]=(dp[i]+dp[i-k])%MOD;
    }
    vector<long long> pref(1e5+1);
    for(int i=1 ; i<=1e5 ; i++){
        pref[i]=(pref[i-1]+dp[i])%MOD;
    }
    while(t--){
        int a,b;
        cin>>a>>b;
        cout<<(pref[b]-pref[a-1]+MOD)%MOD<<endl;
    }
    return 0;
}