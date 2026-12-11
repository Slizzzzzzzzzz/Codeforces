#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        vector<int> a(n),b(m);
        for(int i=0 ; i<n ; i++)
            cin>>a[i];
        for(int i=0 ; i<m ; i++)
            cin>>b[i];
        int diffa=0,diffb=0;
        for(int i=0 ; i<n-1 ; i++){
            diffa+=(a[i]-a[i+1]+1);
        }
        diffa+=a[n-1];
        for(int i=0 ; i<m-1 ; i++){
            diffb+=(b[i]-b[i+1]+1);
        }
        diffb+=b[m-1];
        cout<<((diffa>=diffb)?"1":"2")<<endl;   
    }
    return 0;
}