#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<double> c(n),p(n);
        for(int i=0 ; i<n ; i++){
            cin>>c[i]>>p[i];
            p[i]/=100.0;
        }
        vector<double> dp(n+2,0);
        for(int i=n-1 ; i>=0 ; i--){
            dp[i]=max(dp[i+1],dp[i+1]*(1-p[i])+c[i]);
        }
        cout<<fixed<<setprecision(10)<<dp[0]<<endl;
    }
    return 0;
}