#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int m=2*n;
        vector<int> a(m);
        unordered_map<int,vector<int>> k;
        for(int i=0 ; i<m ; i++){
            cin>>a[i];
            k[a[i]].push_back(i);
        }
        vector<long long> dp(m);
        dp[0]=1;
        for(int i=1 ; i<m;  i++){
            int l=i;
            for(int j=0 ; j<2 ; j++) {
                if(k[a[i]][j]<i) {
                    l=min(l,k[a[i]][j]);
                }
            }
            if(l==0){
                dp[i]=max(dp[i-1]+1,1LL*(i+1)*(i+1));
            }else{
                dp[i]=max(dp[i-1]+1,dp[l-1]+1LL*(i-l+1)*(i-l+1));
            }
        }
        cout<<dp[m-1]<<endl;
    }
    return 0;
}