#include <bits/stdc++.h>
using namespace std;

const long long MOD=998244353;
const int MAXN=1000005;
long long fact[MAXN],invfact[MAXN];
long long modpow(long long a, long long b){
    long long ans=1;
    while(b){
        if(b&1)
            ans=ans*a%MOD;
        a=a*a%MOD;
        b>>=1;
    }
    return ans;
}

long long C(int n,int r){
    if(r<0||r>n)
        return 0;
    return fact[n]*invfact[r]%MOD*invfact[n-r]%MOD;
}

int main() {
    fact[0] = 1;
    for (int i=1 ; i<MAXN ; i++)
        fact[i]=fact[i-1]*i%MOD;
    invfact[MAXN-1]=modpow(fact[MAXN-1],MOD-2);
    for (int i=MAXN-2 ; i>=0 ; i--)
        invfact[i]=invfact[i+1]*(i+1)%MOD;
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        int cnt0=0;
        int cnt1=0;
        int transitions=0;
        for(char c :s){
            if(c=='0')
                cnt0++;
            else
                cnt1++;
        }
        for (int i=1 ; i<n; i++)
            if (s[i]!=s[i-1])
                transitions++;
        int zeroRuns,oneRuns;
        if(s[0]=='0'){
            zeroRuns=transitions/2+1;
            oneRuns=(transitions+1)/2;
        }
        else{
            oneRuns=transitions/2+1;
            zeroRuns=(transitions+1)/2;
        }
        long long ans=1;
        if(zeroRuns==0){
            if(cnt0!=0)
                ans=0;
        }
        else{
            ans=ans*C(cnt0-1,zeroRuns-1)%MOD;
        }
        if(oneRuns==0){
            if(cnt1!=0)
                ans=0;
        }
        else{
            ans=ans*C(cnt1-1,oneRuns-1)%MOD;
        }
        cout<<ans<<endl;
    }
    return 0;
}