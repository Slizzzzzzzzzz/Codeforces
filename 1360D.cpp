#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        if(k>=n){
            cout<<1<<endl;
            continue;
        }
        int d = 1;
        for (int i = 1; i * i <= n; i++) {
            if (n % i == 0){
                if (i<=k)
                    d=max(d,i);

                if(n/i<=k)
                    d = max(d,n/i);
            }
        }
        cout<<n/d<<'\n';
    }
    return 0;
}