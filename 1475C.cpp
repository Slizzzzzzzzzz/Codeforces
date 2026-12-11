#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--)  {
        int a,b,k;
        cin>>a>>b>>k;
        vector<pair<int,int>> v(k);
        map<int,int> p,q;
        for(int i=0 ; i<k ; i++){
            cin>>v[i].first;
            p[v[i].first]++;
        }
        for(int i=0 ; i<k ; i++){
            cin>>v[i].second;
            q[v[i].second]++;
        }
        long long ans=0;
        for(int i=0 ; i<k ; i++){
            ans+=k-p[v[i].first]-q[v[i].second]+1;
        }
        cout<<ans/2<<endl;
    }
    return 0;
}