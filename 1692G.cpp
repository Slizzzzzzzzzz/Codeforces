#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<int> a(n);
        for(int i=0 ; i<n ; i++)
            cin>>a[i];
        int ans=0;
        vector<int> idx;
        idx.push_back(0);
        for(int i=0 ; i<n-1 ; i++){
            if(a[i]>=2*a[i+1]){
                idx.push_back(i+1);
            }
        }       
        idx.push_back(n);
        for(int i=0 ; i<idx.size()-1 ; i++){
            ans+=max(0,idx[i+1]-idx[i]-k);
        }
        cout<<ans<<endl;
    }
}