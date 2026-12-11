#include<bits/stdc++.h>
using namespace std;

int main() {
    vector<bool> isprime(2e5+1,true);
    isprime[0]=false;
    isprime[1]=false;
    for(int i=2 ; i*i<=2e5 ; i++) {
        if(isprime[i]){
            for(int j=i*i ; j<=2e5 ; j+=i) {
                isprime[j] = false;
            }
        }
    }
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<int> a(n);
        for(int i=0 ; i<n ; i++)
            cin>>a[i];
        sort(a.begin(),a.end());
        vector<int> dp(n+1,INT_MAX);
        for(int i=0 ; i<=n ; i++){
            if(i>k){
                if(isprime[i]){
                    dp[i]=1;
                    continue;
                }
                for(int j=2 ; j*j<=i ; j++)
                    if(i%j==0){
                        if(isprime[j])
                            dp[i]=min(dp[i],1+j*dp[i/j]);
                        if(isprime[i/j])
                            dp[i]=min(dp[i],1+(i/j)*dp[j]);
                    }
                    
            }else
                dp[i]=0;
        }
        long long ans=0;
        int idx=upper_bound(a.begin(),a.end(),k)-a.begin();
        for(int i=idx ; i<n ; i++){
            ans+=dp[a[i]];
        }
        cout<<ans<<endl;
    }   
    return 0;
}