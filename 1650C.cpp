#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        vector<pair<int,pair<int,int>>> v;
        for(int i=0 ; i<m ; i++){
            int x,w;
            cin>>x>>w;
            v.push_back({w,{x,i+1}});
        }
        sort(v.begin(),v.end());
        vector<pair<int,int>> a;
        int ans=0;
        for(int i=0 ; i<2*n ; i++){
            ans+=v[i].first;
            a.push_back({v[i].second.first,v[i].second.second});
        }
        cout<<ans<<endl;
        sort(a.begin(),a.end());
        for(int i=0 ; i<n ; i++){
            cout<<a[i].second<<" "<<a[2*n-i-1].second<<endl;
        }
    }
    return 0;
}   