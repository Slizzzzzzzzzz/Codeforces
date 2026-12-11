#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        int n;
        cin>>n;
        vector<int> a(n),b(n);
        for(int i=0;i<n;i++) 
            cin >> a[i];
        for(int i=0;i<n;i++) 
            cin >> b[i];
        vector<int> hsha(2*n+1,0);
        int ya=1;
        for(int i=0;i<n-1;i++){
            if(a[i]==a[i+1]){
                ya++;
            }
            else{
                hsha[a[i]] = max(hsha[a[i]], ya);
                ya=1;
            }
        }
        hsha[a[n-1]]=max(hsha[a[n-1]], ya);
        vector<int> hshb(2*n+1,0);
        int yb=1;
        for(int i=0;i<n-1;i++){
            if(b[i]==b[i+1]){
                yb++;
            }
            else{
                hshb[b[i]]=max(hshb[b[i]], yb);
                yb=1;
            }
        }
        hshb[b[n-1]]=max(hshb[b[n-1]], yb);
        int ans=0;
        for(int i=0;i<=2*n;i++)
            ans=max(ans,hsha[i]+hshb[i]);
        cout << ans << endl;
    }

    return 0;
}