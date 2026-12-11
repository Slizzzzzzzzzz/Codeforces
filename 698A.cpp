#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<int> v(n);
    for(int i=0 ; i<n ; i++)
        cin>>v[i];
    vector<vector<int>> dp(n,vector<int>(3,INT_MAX));
    dp[0][0]=1;
    if(v[0]==1||v[0]==3)
        dp[0][1]=0;
    if(v[0]==2||v[0]==3)
        dp[0][2]=0;
    for(int i=1 ; i<n ; i++){
        dp[i][0]=min({dp[i-1][0],dp[i-1][1],dp[i-1][2]})+1;
        if(v[i]==1||v[i]==3)
            dp[i][1]=min(dp[i-1][0],dp[i-1][2]);
        if(v[i]==2||v[i]==3)
            dp[i][2]=min(dp[i-1][0],dp[i-1][1]);
    }
    cout<<min({dp[n-1][0],dp[n-1][1],dp[n-1][2]})<<endl;
    return 0;
}