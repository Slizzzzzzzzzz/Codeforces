#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin>>n;
        int d=0;
        for(int i=2 ; i*i<=n ; i++)
            if(n%i==0){
                d=i;
                break;
            }       
        if(d==0)
            cout<<1<<" "<<n-1<<endl;
        else
            cout<<n/d<<" "<<n-n/d<<endl;
    }
    return 0;
}