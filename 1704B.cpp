#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--) {
        int n,x;
        cin>>n>>x;
        vector<int> a(n);
        for(int i=0; i<n; i++) 
            cin>>a[i];
        int ans=0;
        int L=a[0]-x;
        int R=a[0]+x;
        for(int i=1 ; i<n ;i++) {
            int nl=a[i]-x;
            int nr=a[i]+x;
            L=max(L,nl);
            R=min(R, nr);
            if(L>R) {
                ans++;
                L=a[i]-x;
                R=a[i]+x;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}