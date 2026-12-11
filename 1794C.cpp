#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> v(n);
        for(int i=0 ; i<n ; i++){
            cin>>v[i];
        }
        for(int i=0 ; i<n ; i++){
            int l=0,r=i+1,ans=1;
            while(l<=r){
                int m=(l+r)/2;
                if(v[i-m+1]>=m){
                    ans=m;
                    l=m+1;
                }else    
                    r=m-1;
            }
            cout<<ans<<" ";
        }
        cout<<endl;
    }
    return 0;
}