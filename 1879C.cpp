#include<bits/stdc++.h>
using namespace std;

const int MOD=998244353;
const int MAXN = 200000;
long long fact[MAXN + 1];
void precompute() {
    fact[0] = 1;
    for (int i = 1; i <= MAXN; i++)
        fact[i] = fact[i - 1] * i % MOD;
}

int main() {
    precompute();
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        int remove=0;
        int curr=1;
        long long ans=1;
        for(int i=0 ; i<s.size()-1 ; i++){
            if(s[i]==s[i+1])
                curr++;
            else{    
                remove+=(curr-1);
                ans=ans*curr%MOD;
                curr=1;
            }
        }
        remove+=(curr-1);
        ans=ans*curr%MOD;
        cout<<remove<<" ";
        cout<<ans*fact[remove]%MOD<<endl;
    }
    return 0;
}