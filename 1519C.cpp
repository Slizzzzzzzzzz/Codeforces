#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> v(n),s(n);
        for(int i=0 ; i<n ; i++)
            cin>>v[i];
        for(int i=0 ; i<n ; i++)
            cin>>s[i];
        unordered_map<int,vector<int>> m;
        for(int i=0 ; i<n ; i++)
            m[v[i]].push_back(s[i]);
        for(auto &it : m){
            sort(it.second.rbegin(),it.second.rend());
        }
        unordered_map<int,vector<long long>> pref;
        for(auto &it : m){
            int i=it.first;
            vector<int> &a=it.second;
            int m=a.size();
            pref[i].resize(m+1);
            for(int j=0 ; j<m ; j++)
                pref[i][j+1]=pref[i][j]+a[j];
        }
        vector<long long> ans(n);
        for(auto x : pref){
            int m=x.second.size()-1;
            for(int k=1 ; k<=m ; k++){
                int taken=(m/k)*k;
                ans[k-1]+=pref[x.first][taken];
            }
        }
        for(long long c : ans)
            cout<<c<<" ";
        cout<<endl;
    }
    return 0;
}