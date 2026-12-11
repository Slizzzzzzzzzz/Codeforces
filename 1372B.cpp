#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        bool b=true;
        int x,p;
        for(int k=1 ; k*k<=n ; k++){
            if(n%(k+1)==0){
                x=n/(k+1);
                p=k;
                b=false;
                break;
            }
        }
        if(!b)
            cout<<x<<" "<<x*p<<endl;
        else
            cout<<1<<" "<<n-1<<endl;
    }
    return 0;
}