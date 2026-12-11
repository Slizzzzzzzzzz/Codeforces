#include <bits/stdc++.h>
using namespace std;

long long s;

bool isbuypossible(long long cost){
    return cost<=s;
}

int main() {
    int n;
    cin>>n>>s;
    vector<int> v(n);
    for(int i=0 ; i<n  ;i++)
        cin>>v[i];
    int lo=0,hi=n;
    int mid;
    vector<long long> cost(n);
    vector<long long> pref(n+1,0);
    while(hi-lo>1){
        mid=(lo+hi)/2;
        for(int i=0 ; i<n ; i++)
            cost[i]=v[i]+1LL*(i+1)*mid;
        sort(cost.begin(),cost.end());
        pref[0]=0;
        for(int i=0 ; i<n ; i++)
            pref[i+1]=pref[i]+cost[i];
        if(isbuypossible(pref[mid]))
            lo=mid;
        else
            hi=mid-1;
    }
    for(int i=0 ; i<n ; i++)
        cost[i]=v[i]+1LL*(i+1)*hi;
    sort(cost.begin(),cost.end());
    pref[0]=0;
    for(int i=0 ; i<n ; i++)
        pref[i+1]=pref[i]+cost[i];
    if(isbuypossible(pref[hi])){
        cout<<hi<<" "<<pref[hi];
    }else{
        for(int i=0 ; i<n ; i++)
            cost[i]=v[i]+1LL*(i+1)*lo;
        sort(cost.begin(),cost.end());
        pref[0]=0;
        for(int i=0 ; i<n ; i++)
            pref[i+1]=pref[i]+cost[i];
        cout<<lo<<" "<<pref[lo];
    }
    return 0;
}
