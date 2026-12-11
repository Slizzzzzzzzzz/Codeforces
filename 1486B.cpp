#include<bits/stdc++.h>
using namespace std;

const int MOD=1e9+7;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> x(n),y(n);
        for(int i=0 ; i<n ; i++)
            cin>>x[i]>>y[i];
        sort(x.begin(),x.end());
        sort(y.begin(),y.end());
        long long ax,ay;
        if(n&1){
            ax=1;
            ay=1;

        }else{
            ax=x[n/2]-x[n/2-1]+1;
            ay=y[n/2]-y[n/2-1]+1;
        }
        cout<<ax*ay<<endl;
    }
    return 0;
}