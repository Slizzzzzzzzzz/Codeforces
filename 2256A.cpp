#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int a,b,c;
        cin>>a>>b>>c;
        int x=a+b+c;
        x-=max(max(a,b),c);
        if(x<=max(max(a,b),c))
            cout<<x-min(min(a,b),c)<<endl;
        else
            cout<<(max(max(a,b),c)-min(min(a,b),c))<<endl;
    }
    return 0;
}