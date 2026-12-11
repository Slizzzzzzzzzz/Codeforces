#include<bits/stdc++.h>
using namespace std;

bool is(int n){
    string x=to_string(n);
    reverse(x.begin(),x.end());
    return x==to_string(n);
}
const int MOD=1e9+7;

int main(){
    vector<int> p;
    for(int i=1 ; i<4*1e4 ; i++){
        if(is(i))
            p.push_back(i);
    }
    vector<int> dp(4*1e4+1,0);
    dp[0]=1;
    for(int c :p){
        for(int i=c ; i<=4e4 ; i++){
            dp[i]=(dp[i]+dp[i-c])%MOD;
        }
    }
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        cout<<dp[n]<<endl;
    }
    return 0;
}