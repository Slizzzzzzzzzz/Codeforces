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
        long long ans=0;
        for(int i=n-1 ; i>=1 ; i--){
            if(v[i-1]>=v[i]){
                    v[i]--;
                    break;
            }
        }
        int idx;
        for(int i=n-1 ; i>=1 ; i--){
            idx=i;
            while(i>=1&&v[i-1]>=v[idx]){
                ans+=v[i-1]-v[idx];
                i--;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}