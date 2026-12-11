#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        unordered_map<int,pair<int,int>> m;
        for(int i=0 ; i<n ; i++){
            int x;
            cin>>x;
            m[x].first++;
            int cnt=0;
            if(x==1){
                m[x+1].first++;
                m[x+1].second++;
            }
            while(x!=1){
                if(x&1){
                    x++;
                }else{
                    x/=2;
                }
                m[x].first++;
                cnt++;
                m[x].second+=cnt;
            }
        }
        int ans=INT_MAX;
        for(auto x : m){
            if(x.second.first==n)
                ans=min(ans,x.second.second);
        }
        if(ans!=INT_MAX){
            cout<<ans<<endl;
        }else{
            cout<<m[2].second+n<<endl;
        }
    }
    return 0;
}