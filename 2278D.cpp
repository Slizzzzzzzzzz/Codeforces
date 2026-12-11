#include<bits/stdc++.h>
using namespace std;

int main() {
    //lokjfsd
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        for(int i=0 ; i<n ; i++)
            cin>>a[i];
        int minf,maxf;
        long long co=0,op=0;
        map<int,int> m;
        for(int i=0 ; i<n ; i++){
            m[a[i]]++;
        }
        vector<pair<int,int>> v;
        for(auto it : m){
            v.push_back({it.first,it.second});
        }
        int k=v.size();
        long long pref=0;
        for(int i=0 ; i<k-1 ; i++){
            pref+=v[i].second;
            long long gp=v[i+1].first-v[i].first;
            co+=gp*min(pref,(long long)n-pref);
        }
        op=v[k-1].first-v[0].first;
        cout<<co<<" "<<op<<endl;
    }
    return 0;
}