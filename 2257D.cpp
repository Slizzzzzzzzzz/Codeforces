#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        long long s,q;
        cin>>s>>q;
        vector<long long> maxx;
        for(int i=1 ; 1LL*i*i<=s ; i++){
            if(s%i==0){
                maxx.push_back(i);
                if(i*i!=s)
                    maxx.push_back(s/i);
            }
        }
        sort(maxx.begin(),maxx.end());
        vector<long long> pref(maxx.size()+1);
        for(int i=1 ; i<=maxx.size() ; i++){
            pref[i]=pref[i-1]+(s/maxx[i-1])*(maxx[i-1]-(i==0?0:maxx[i-2]));
        }
        while(q--){
        long long x,y;
        cin>>x>>y;
        long long maxy=s/y;
        auto itL=upper_bound(maxx.begin(),maxx.end(),maxy);
        int L=distance(maxx.begin(), itL);
        auto itR=lower_bound(maxx.begin(),maxx.end(),x);
        int R=distance(maxx.begin(),itR)+1;
        if(L>=R){
            cout<<x*y<<endl;
        } else {
            long long ans=0;
            if(L>0){
                ans+=maxx[L-1]*y;
            }
            ans+=pref[R-1]-pref[L];
            long long wR=x-(R-1>0?maxx[R-2]:0);
            long long hR=s/maxx[R-1];
            ans+=wR*hR;
            cout<<ans<<endl;
        }
        }
    }
    return 0;
}