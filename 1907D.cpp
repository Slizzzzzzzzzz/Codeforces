#include<bits/stdc++.h>
using namespace std;

vector<pair<int,int>> v;
bool iskok(int k){
    int l=0,r=0;
    for(int i=0 ; i<v.size() ; i++){
        l=l-k;
        r=r+k;
        l=max(l,v[i].first);
        r=min(r,v[i].second);
        if(l>r)
            return false;
    }
    return true;
}

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        v.resize(n);
        for(int i=0 ; i<n ; i++){
            cin>>v[i].first>>v[i].second;
        }
        int lo=0,hi=1e9;
        while(hi-lo>1){
            int mid=(hi+lo)/2;
            if(iskok(mid))
                hi=mid;
            else
                lo=mid+1;
        }
        if((iskok(lo)))
            cout<<lo<<endl;
        else
            cout<<hi<<endl;
    }
    return 0;
}