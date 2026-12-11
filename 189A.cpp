#include<bits/stdc++.h>
using namespace std;

int a,b,c;
vector<int> dp(4000+1,-1);
int solve(int i){
    if(i==0) return 0;
    if(dp[i]!=-1) return dp[i];
    int ans=-100000;
    if(i>=a)
    ans=max(ans,solve(i-a)+1);
    if(i>=b)
    ans=max(ans,solve(i-b)+1);
    if(i>=c)
    ans=max(ans,solve(i-c)+1);
    return dp[i]=ans;
}


int main() {
    int n;
    cin>>n>>a>>b>>c;
    cout<<solve(n)<<endl;
    return 0;
}