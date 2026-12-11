#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,x1,x2,k;
        cin>>n>>x1>>x2>>k;
        if(n<=3){
            cout<<1<<endl;
            continue;
        }
        long long d=abs(x1-x2);
        d=min(d,n-d);
        cout<<d+k<<endl;
    }
    return 0;
}