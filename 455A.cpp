#include<bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin>>n;
    vector<int> freq(1e5+1,0);
    for(int i=0 ; i<n ; i++){
        int x;
        cin>>x;
        freq[x]++;
    }
    vector<long long> dp(1e5+1);
    dp[0]=0;
    dp[1]=freq[1];
    for(int i=2 ; i<1e5+1 ; i++)
        dp[i]=max(dp[i-1],dp[i-2]+1LL*i*freq[i]);
    cout<<dp[1e5]<<endl;
    return 0;
}