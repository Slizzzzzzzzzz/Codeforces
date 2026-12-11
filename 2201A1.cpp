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
        int ans=1;
        int x=a[0],y=a[0];
        for(int i=1 ; i<n ; i++){
            if(a[i]>=x+1&&a[i]<=y+1)
                y=a[i];
            else{
                ans++;
                x=a[i];
                y=a[i];
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}