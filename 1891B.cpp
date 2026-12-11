#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        vector<int> a(n);
        for(int i=0 ; i<n ; i++){
            cin>>a[i];
        }
        int mn=31;
        while(q--){
            int x;
            cin>>x;
            if(x<mn){
                int pw=1LL<<x;
                int ad=1LL<<(x-1);
                for(int j=0 ; j<n ; j++){
                    if(a[j]%pw==0)
                        a[j]+=ad;
                }
                mn=x;
            }
        }
        for(int c: a)
            cout<<c<<" ";
        cout<<endl;
    }
    return 0;
}