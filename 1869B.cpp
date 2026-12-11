#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,k,a,b;
        cin>>n>>k>>a>>b;
        vector<pair<long long,long long>> v;
        for(int i=0 ; i<n ; i++){
            long long x,y;
            cin>>x>>y;
            v.push_back({x,y});
        }
        long long am=LLONG_MAX,bm=LLONG_MAX;
        for(int i=0 ; i<k ; i++){
            am=min(am,llabs(v[i].first-v[a-1].first)+llabs(v[i].second-v[a-1].second));
            bm=min(bm,llabs(v[i].first-v[b-1].first)+llabs(v[i].second-v[b-1].second));
        }
        long long ab=llabs(v[b-1].first-v[a-1].first)+llabs(v[b-1].second-v[a-1].second);
        if(k==0){
            cout<<ab<<endl;
            continue;
        }
        cout<<min(am+bm,ab)<<endl;
    }   
    return 0;
}