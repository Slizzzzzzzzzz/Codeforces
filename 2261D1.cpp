#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        int k=(n+1)/2;
        if(n==1){
            cout<<0<<endl;
            continue;
        }
        cout<<k<<endl;
        if(n&1)
            for(int i=1 ; i<=n-k+1 ; i++){
                cout<<i<<' '<<i+k-1<<endl;
            }
        else
            for(int i=1 ; i<n-k+1 ; i++){
                cout<<i<<' '<<i+k-1<<endl;
            }
    }
    return 0;
}