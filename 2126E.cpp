 #include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> p(n),s(n);
        for(int i=0 ; i<n ; i++){
            cin>>p[i];
        }
        for(int i=0 ; i<n ; i++){
            cin>>s[i];
        }
        vector<long long> a(n);
        for(int i=0 ; i<n ; i++){
            a[i]=1LL*p[i]*s[i]/__gcd(p[i],s[i]);
        }
        bool b=true;
        if(p[0]!=a[0]){
            b=false;
        }
        if(a[n-1]!=s[n-1])
            b=false;
        for(int i=1 ; i<n ; i++){
            if( __gcd(1LL*p[i-1],a[i])!=p[i]){
                b=false;
                break;
            }
        }
        for(int i=n-2 ; i>=0 ; i--){
            if(__gcd(a[i],1LL*s[i+1])!=s[i]){
                b=false;
                break;
            }
        }
        cout<<(b?"YES":"NO")<<endl;
    }
    return 0;
}