#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        unordered_map<int,vector<int>> a;
        for(int i=0 ; i<n ; i++){
            int x;
            cin>>x;
            a[x].push_back(i+1);
        }
        unordered_map<int,int> m;
        for(auto c : a){
            int k=0;
            int s=c.second.size();
            for(int i=1 ; i<s ; i++){
                k=max(k,c.second[i]-c.second[i-1]);
            }
            k=max(k,c.second[0]);
            k=max(k,n-c.second[s-1]+1);
            m[c.first]=k;
        }
        vector<vector<int>> value(n);
        for(auto c: m){
            value[c.second-1].push_back(c.first);
        }
        vector<int> ans(n,-1);
        int mn=INT_MAX;
        for(int i=0 ; i<n ; i++){
            for(int c : value[i])
                mn=min(mn,c);
            if(mn!=INT_MAX)
                ans[i]=mn;
        }
        for(int c: ans)
            cout<<c<<" ";
        cout<<endl;
    }
    return 0;
}