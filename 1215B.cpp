#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<long long> a(n);
    for(int i=0 ; i<n ; i++){
        long long x;
        cin>>x;
        a[i]=x>0?1:-1;
    }
    vector<vector<long long>> dp(n,vector<long long>(2));
    if(a[0]==1){
            dp[0][0]=1;
            dp[0][1]=0;
    }else{
            dp[0][0]=0;
            dp[0][1]=1;
    }
    for(int i=1 ; i<n ; i++){
        if(a[i]==1){
            dp[i][0]=dp[i-1][0]+1;
            dp[i][1]=dp[i-1][1];
        }else{
            dp[i][0]=dp[i-1][1];
            dp[i][1]=dp[i-1][0]+1;
        }
    }
    long long p=0,q=0;
    for(int i=0 ; i<n ; i++){
        p+=dp[i][1];
        q+=dp[i][0];
    }
    cout<<p<<" "<<q<<endl;
    return 0;
}