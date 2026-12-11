#include<bits/stdc++.h>
using namespace std;

int prefXor(int n){
    if(n % 4 == 0) return n;
    if(n % 4 == 1) return 1;
    if(n % 4 == 2) return n + 1;
    return 0;
}

int main() {
    int t;
    cin>>t;
    while(t--) {
        int a,b;
        cin>>a>>b;
        int ans=a;
        int x=prefXor(a-1);
        if(x==b)
            cout<<ans<<endl;
        else{
            if((x^b)==a)
                ans+=2;
            else
                ans++;
            cout<<ans<<endl;
        }        
    }
    return 0;
}