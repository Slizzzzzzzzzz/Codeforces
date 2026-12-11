#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int x;
        cin>>x;
        int digit=0;
        while(x!=0){
            digit++;
            x/=10;
        }
        if(digit==1)
            cout<<2<<endl;
        else{
            int y=1;
            while(digit--)
                y*=10;
            y++;
            cout<<y<<endl;
        }
    }
    return 0;
}