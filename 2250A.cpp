#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> v(n);
        for(int i=0 ; i<n ; i++)
            cin>>v[i];
        if (n & 1) {
            cout << "NO\n";
            continue;
        }
        int l=INT_MIN,r=INT_MAX;
        for(int i=0 ; i<n ; i++){
            if(i&1)
                l=max(l,v[i]+1);
            else
                r=min(r,v[i]-1);
        }
        if(l<=r)
            cout<<"YES"<<endl;
        else
            cout<<"NO"<<endl;
    }
    return 0;
}