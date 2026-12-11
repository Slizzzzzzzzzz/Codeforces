#include <bits/stdc++.h>
using namespace std;

int main() {
    //ihsdjgdasf
    int t;
    cin>>t;
    while (t--){
        int x,y,z;
        cin>>x>>y>>z;
        int n=x+y+z;
        int r=y-z;
        int s=z-x;
        int p=x-y;
        char c;
        int yg=0;
        if (r>=s&&r>=p) 
            c ='R';
        else if (s >= r && s >= p) 
            c='S';
        else 
            c='P';
        yg++;
        string k(n,c);
        cout<<k<<endl;
    }
    return 0;
}