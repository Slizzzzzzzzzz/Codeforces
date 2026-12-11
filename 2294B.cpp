#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int x,k;
        cin>>x>>k;
        int mn,mx;
        mx=2*(x/3)+(x%3==0?0:1);
        mn=2*(x/5);
        if(x%5!=0){
            mn+=1;
            if(x%5==4)
                mn+=1;
        }
        if(mn<=k&&k<=mx)
            cout<<"YES"<<endl;
        else
            cout<<"NO"<<endl;
    }
    return 0;
}