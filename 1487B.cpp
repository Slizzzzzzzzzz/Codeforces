#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        if(n%2==0){
            cout<<(k%n?k%n:n)<<endl;
        }else{
            long long shift=1LL*(k-1)/((n-1)/2);
            cout<<(k-1+shift)%n+1<<endl;
        }
    }
    return 0;
}