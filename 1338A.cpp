#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        for(int i=0 ; i<n ; i++)
            cin>>a[i];
        int me=a[0],md=0;
        for(int i=1 ; i<n ; i++){
            me=max(me,a[i]);
            if(a[i]<me){
                int d=me-a[i];
                md=max(md,d);
            }
        }
        int ans=0;
        while(md!=0){
            ans++;
            md/=2;
        }
        cout<<ans<<endl;
    }
    return 0;
}