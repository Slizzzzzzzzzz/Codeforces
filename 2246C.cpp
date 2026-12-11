#include<bits/stdc++.h>
using namespace std;

const int MOD=1e9+7;

long long power(long long a, long long b){
    long long ans=1;
    while(b){
        if(b&1)
            ans=ans*a%MOD;
        a =a*a%MOD;
        b>>=1;
    }
    return ans;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        for(int i=0 ; i<n ; i++)
            cin>>a[i];
        int c1=0;
        for(int i=0 ; i<n ; i++)
            if(a[i]==-1)
                c1++;
            else
                break;
        int d=1;
        for(int i=1 ; i<n ; i++){
            if(a[i]!=a[i-1])
                d++;
        }
        long long ans=power(2,n-d);
        if(c1==0){
            cout<<ans<<endl;
            continue;
        }
        int l=0;
        for(int i=c1 ; i<n-1 ; i++){
            if(a[i+1]==a[i]+1)
                l++;
        }
        cout<<(ans*(l+1))%MOD<<endl;
    }
}