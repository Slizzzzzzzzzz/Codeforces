#include<bits/stdc++.h>
using namespace std;

int lcm(int a, int b){
    return a/__gcd(a,b)*b;
}


int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n),b(n);
        for(int i=0 ; i<n ; i++)
            cin>>a[i];
        for(int i=0 ; i<n ; i++)
            cin>>b[i];
        int ans=0;
        for(int i=1 ; i<n-1 ; i++)
            if(lcm(__gcd(a[i-1],a[i]),__gcd(a[i],a[i+1])) < a[i])
                ans++;
        if(a[0]>__gcd(a[0],a[1]))
            ans++;
        if(__gcd(a[n-1],a[n-2])<a[n-1])
            ans++;
        cout<<ans<<endl;
    }
}