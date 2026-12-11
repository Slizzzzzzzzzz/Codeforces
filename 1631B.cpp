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
        int x=n-1;
        for(int i=n-1 ; i>0 ; i--){
            if(v[i-1]==v[i])
                x=i-1;
            else
                break;
        }
        int idx;
        x=n-x;
        int ans=0;
        while(x<n){
            x*=2;
            if(x<n){
                idx=n-x-1;
                while(idx>=0&&v[idx]==v[n-1]){
                    x++;
                    idx--;
                }
            }
            ans++;
        }
        cout<<ans<<endl;
    }
    return 0;
}