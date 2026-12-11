#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        long long x,y,k;
        cin>>x>>y>>k;
        long long stick;
        long long coal=k;
        stick=k*(y+1)-1;
        long long ans=(stick+x-2)/(x-1);
        cout<<ans+k<<endl;
    }
    return 0;
}