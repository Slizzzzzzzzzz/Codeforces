#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--) {
        int n,r,b;
        cin>>n>>r>>b;
        int x=r/(b+1);
        int y=r%(b+1);
        for(int i=0; i<=b; i++) {
            for(int j=0; j<x; j++)
                cout<<'R';
            if(y>0){
                cout<<'R';
                y--;
            }
            if(i<b)
                cout<<'B';
        }
        cout<<endl;
    }
    return 0;
}