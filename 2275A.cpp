#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int x,y,r;
        cin>>x>>y>>r;
        for(int i=-10 ; i<=10 ; i++){
            int b=(r*r-(i-x)*(i-x));
            int a=sqrt(b);
            if(a*a==b){
                cout<<i<<" "<<a+y<<endl;
                break;
            }
        }
    }
    return 0;
}