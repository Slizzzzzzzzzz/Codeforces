#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        for(int i=0 ; i<n ; i++){
            cin>>a[i];
            a[i]-=i;
        }
        sort(a.rbegin(),a.rend());
        int ans=1;
        int curr=1;
        for(int i=0 ; i<n-1 ; i++){
            bool b=false;
            while(a[i+1]==a[i]){
                i++;
                b=true;
            }
            if(a[i+1]==a[i]-1)
                curr++;
            else
                curr=1;
            ans=max(curr,ans);
        }
        cout<<ans<<endl;
    }
    return 0;
}