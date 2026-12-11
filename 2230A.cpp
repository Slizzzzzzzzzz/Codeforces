#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,a,b;
        cin>>n>>a>>b;
        if(b<3*a||b<2*a)
            cout<<1LL*(n/3)*b+1LL*min((n%3)*a,b)<<endl;
        else
            cout<<1LL*a*n<<endl;
    }
    return 0;
}