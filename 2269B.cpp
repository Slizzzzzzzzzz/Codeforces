#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        vector<int> a(n);
        for(int i=0 ; i<n ; i++)
            cin>>a[i];
        int ans=0;
        for(int i=0 ; i<n ; i++){
            if(__builtin_popcount(a[i])%2==0)
                ans++;
        }
        cout<<ans<<" ";
        while(q--){
            int p,x;
            cin>>p>>x;
            if(__builtin_popcount(a[p-1])%2==0)
                ans--;
            a[p-1]=x;
            if(__builtin_popcount(a[p-1])%2==0)
                ans++;
            cout<<ans<<" ";
        }
        cout<<endl;
    }
    return 0;
}