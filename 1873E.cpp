#include<bits/stdc++.h>
using namespace std;

long long x;
vector<long long> v;
bool ishok(long long h){
    long long water=0;
    for(int i=0 ; i<v.size() ; i++){
        water+=1LL*max(0LL,h-v[i]);
        if(water>x)
            return false;
    }
    return water<=x;
}

int main() {
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n>>x;
        v.clear();
        for(int i=0 ; i<n ; i++){
            int k;
            cin>>k;
            v.push_back(k);
        }
        long long lo=1,hi=1e18,mid;
        while(hi-lo>1){
            mid=(hi+lo)/2;
            if(ishok(mid))
                lo=mid;
            else
                hi=mid-1;
        }
        if(ishok(hi))
            cout<<hi<<endl;
        else
            cout<<lo<<endl;
    }
    return 0;
}