#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<long long> a;
        for(int i=0 ; i<n ; i++){
            int x;
            cin>>x;
            a.push_back(x);
        }
        vector<pair<long long,int>> v;
        for(int i=0 ; i<n ; i++){
            v.push_back({a[i],i});
        }
        sort(v.begin(),v.end());
        vector<long long> pref(n+1);
        for(int i=0 ; i<n ; i++)
            pref[i+1]=pref[i]+v[i].first;
        vector<int> ans(n);
        ans[n-1]=n-1;
        for(int i=n-2;i>=0;i--){
            if(pref[i+1]>=v[i+1].first){
                ans[i]=ans[i+1];
            } else {
                ans[i]=i;
            }
        }
        vector<int> res(n);
        for(int i=0;i<n;i++){
            res[v[i].second]=ans[i];
        }

        for(int i=0;i<n;i++){
            cout<<res[i]<<" ";
        }
        cout<<endl;
    }
    return 0;
}