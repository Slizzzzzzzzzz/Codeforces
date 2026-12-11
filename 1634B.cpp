#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        long long n,x,y;
        cin>>n>>x>>y;
        vector<int> v(n);
        long long sum=0;
        for(int i=0 ; i<n ; i++){
            cin>>v[i];
            sum+=v[i];
        }
        if(((x+sum)&1)==(y&1))
            cout<<"Alice"<<endl;
        else
            cout<<"Bob"<<endl;
    }
    return 0;
}