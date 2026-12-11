#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<pair<int,int>> a;
        for(int i=0 ; i<n ; i++){
            int x;
            cin>>x;
            a.push_back({x,i});
        }
        sort(a.begin(),a.end());
        vector<int> b;
        for(int i=0 ; i<n ; i++){
            int x;
            cin>>x;
            b.push_back(x);
        }
        sort(b.begin(),b.end());
        vector<int> ans(n);
        for(int i=0 ; i<n ; i++)
            ans[a[i].second]=b[i];
        for(int c : ans)
            cout<<c<<" ";
        cout<<endl;
    }
    return 0;
}