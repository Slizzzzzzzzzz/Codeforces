#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        multiset<int> a;
        vector<int> b(m),c(m);
        for(int i=0 ; i<n ; i++){
            int x;
            cin>>x;
            a.insert(x);
        }
        for(int i=0 ; i<m ; i++)
            cin>>b[i];
        for(int i=0 ; i<m ; i++)
            cin>>c[i];
        vector<pair<int,int>> l;
        vector<int> r;
        for(int i=0 ; i<m ; i++)
        if(c[i]!=0)
            l.push_back({b[i],c[i]});
        else
            r.push_back(b[i]);
        sort(l.begin(),l.end());
        int ans=0;
        for(int i=0 ; i<l.size() ; i++){
            auto it=a.lower_bound(l[i].first);
            if(it!=a.end())
                ans++;
            else
                break;
            a.insert(max(l[i].second,*it));
            a.erase(it);
        }
        sort(r.begin(),r.end());
        for(int i=0 ; i<r.size() ; i++){
            auto it=a.lower_bound(r[i]);
            if(it!=a.end())
                ans++;
            else
                break;
            a.erase(it);
        }
        cout<<ans<<endl;
    }
    return 0;
}