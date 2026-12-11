#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<pair<int,string>> m;
        for(int i=0 ; i<n ; i++){
            int x;
            string s;
            cin>>x>>s;
            m.push_back({x,s});
        }
        int min1=INT_MAX,min2=INT_MAX;
        int mini=INT_MAX;
        for(int i=0 ; i<n ; i++){
            if(m[i].second=="01")
                if(min1>m[i].first)
                    min1=m[i].first;
            if(m[i].second=="10")
                if(min2>m[i].first)
                    min2=m[i].first;
            if(m[i].second=="11")
                if(mini>m[i].first)
                    mini=m[i].first;
        }
        int ans=INT_MAX;
        if(mini!=INT_MAX)
            ans=mini;
        if(min1 != INT_MAX && min2 != INT_MAX)
            ans = min(ans, min1 + min2);
        if(ans!=INT_MAX)
            cout<<ans<<endl;
        else
            cout<<-1<<endl;
    }
    return 0;
}