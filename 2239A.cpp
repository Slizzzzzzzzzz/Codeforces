#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        int z=0;
        for(int i=0 ; i<n ; i++){
            cin>>a[i];
        }
        if(n==1){
            cout<<0<<endl;
            continue;
        }
        int ans=0;
        int x=0;
        for(int i=0 ; i<n ; i++)
            x^=a[i];
        if(x==0){
            cout<<1<<endl;
            continue;
        }
        for(int i=0 ; i<n ; i++){
            if((a[i]^x)<=a[i])
                ans++;
        }
        cout<<ans<<endl;
    }
    return 0;
}