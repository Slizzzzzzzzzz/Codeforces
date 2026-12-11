#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    vector<long long> fact(12);
    fact[0]=6;
    for(int i=1 ; i<=11 ; i++){
        fact[i]=1LL*fact[i-1]*(i+3);
    }
    while(t--){
        long long n;
        cin>>n;
        int ans=__builtin_popcountll(n);
        int m=fact.size();
        for(long long k=0 ; k<(1<<m) ; k++){
            long long sum=0;
            int curr=0;
            for(int i=0 ; i<m ; i++){
                if(k&(1LL<<i)){
                    sum+=fact[i];
                    curr++;
                }
            }
            if(sum>n)
                continue;
            long long rem=n-sum;
            curr+=__builtin_popcountll(rem);
            ans=min(ans,curr);
        }
        cout<<ans<<endl;
    }
    return 0;
}