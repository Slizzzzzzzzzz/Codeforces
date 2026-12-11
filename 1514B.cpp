#include<bits/stdc++.h>
using namespace std;

const long long MOD = 1e9+7;

long long binpow(long long a,long long b){
    long long res=1;
    while(b){
        if(b&1)
            res=res*a%MOD;
        a=a*a%MOD;
        b>>=1;
    }
    return res;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,k;
        cin>>n>>k;
        cout<<binpow(n,k)<<"\n";
    }
}