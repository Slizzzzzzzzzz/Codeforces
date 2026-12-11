#include<bits/stdc++.h>
using namespace std;

const long long MOD=1e9+7;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> v(n);
        for(int i=0 ; i<n ; i++)
            cin>>v[i];
        int x=*min_element(v.begin(),v.end());
        bool b=true;
        for(int i=0 ; i<n ; i++){
            if((v[i]&x)!=x){
                b=false;
                break;
            }
        }
        if(!b){
            cout<<0<<endl;
            continue;
        }
        int cnt=count(v.begin(),v.end(),x);
        long long ans=1LL*cnt*(cnt-1);
        ans%=MOD;
        long long fact=1;
        for(int i=1 ; i<=n-2; i++) {
            fact=(fact*i)%MOD;
        }
        ans*=fact;
        cout<<(ans%MOD)<<endl;
    }
    return 0;
}