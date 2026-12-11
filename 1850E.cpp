#include<bits/stdc++.h>
using namespace std;

long long n,c;

bool iswokay(long long area){
    return area<=c;
}

int main() {
    int t;
    cin>>t;
    while(t--){
        cin>>n>>c;;
        vector<int> v(n);
        for(int i=0 ; i<n ; i++)
            cin>>v[i];
        long long lo=1,hi=1e9;
        long long mid;
        long long area=0;
        while(hi-lo>1){
            mid=(hi+lo)/2;
            area=0;
            for(int i=0 ; i<n ; i++){
                area+=1LL*(v[i]+1LL*2*mid)*(v[i]+2*mid);
                if(area > c) break;
            }
            if(iswokay(area))
                lo=mid;
            else
                hi=mid-1;
        }
        area=0;
        for(int i=0 ; i<n ; i++){
            area+=1LL*(v[i]+1LL*2*hi)*(v[i]+2*hi);
            if(area > c) break;
        }
        if(iswokay(area))
            cout<<hi<<endl;
        else
            cout<<lo<<endl;
    }
    return 0;
}