#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int power;
        for(int i=n-1 ; i>=0 ; i--){
            if((i&(i-1))==0){
                power=i;
                break;
            }
        }
        for(int i=power-1 ; i>=0 ; i--)
            cout<<i<<" ";
        for(int i=power ; i<n ; i++)
            cout<<i<<" ";
        cout<<endl;
    }
    return 0;
}