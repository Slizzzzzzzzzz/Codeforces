#include<bits/stdc++.h>
using namespace std;

long long calc(vector<int>& v){
    sort(v.begin(),v.end());
    int k=v.size();
    long long ans=0;
    for(int i=0 ; i<k ; i++) {
        ans+=1LL*(2*i+1-k)*v[i];
    }
    return ans;
}

int main() {
        int n,m;
        cin>>n>>m;
        vector<vector<int>> a(n,vector<int>(m));
        for(int i=0 ; i<n ; i++){
            for(int j=0 ; j<m ; j++){
                cin>>a[i][j];
            }
        }
        map<int,vector<int>> r,c;
        for(int i=0 ; i<n ; i++){
            for(int j=0 ; j<m ; j++){
                int x=a[i][j];
                r[x].push_back(i);
                c[x].push_back(j);
            }
        }
        long long ans=0;
        for(auto &c : r){
            ans+=calc(c.second);
        }
        for(auto &x : c){
            ans+=calc(x.second);
        }
        cout<<ans<<endl;
    return 0;
}