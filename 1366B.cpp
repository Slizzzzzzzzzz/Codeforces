#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,x,m;
        cin>>n>>x>>m;
        int l=x,r=x;
        while(m--){
                int c,d;
                cin>>c>>d;
                if(c<=l&&d>=l&&d<=r)
                        l=c;
                else if(c<=l&&d>=r){
                        l=c;
                        r=d;
                } else if(l<=c&&r>=c&&d>=r)
                            r=d;
            }
            cout<<r-l+1<<endl;
    }
    return 0;
}