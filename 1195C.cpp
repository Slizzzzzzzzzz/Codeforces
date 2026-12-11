 #include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<int> h1(n),h2(n);
    for(int i=0 ; i<n ; i++)
        cin>>h1[i];
    for(int i=0 ;  i<n ; i++)
        cin>>h2[i];
    vector<vector<long long>> dp(n,vector<long long> (3,0));
    dp[0][0]=0;
    dp[0][1]=h1[0];
    dp[0][2]=h2[0];
    for(int i=1 ; i<n ; i++){
        dp[i][0]=max({dp[i-1][0],dp[i-1][1],dp[i-1][2]});
        dp[i][1]=h1[i]+max(dp[i-1][0],dp[i-1][2]);
        dp[i][2]=h2[i]+max(dp[i-1][0],dp[i-1][1]);
    }
    cout<<max({dp[n-1][0],dp[n-1][1],dp[n-1][2]});
    return 0;
}