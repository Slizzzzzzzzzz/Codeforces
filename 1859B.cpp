#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        int n;
        cin>>n;
        int temp=n;
        vector<vector<int>> v(n);
        while(temp--){
            int m;
            cin>>m;
            for(int i=0 ; i<m ; i++){
                int x;
                cin>>x;
                v[temp].push_back(x);
            }
            sort(v[temp].begin(),v[temp].end());
        }
        vector<pair<int,int>> a;
        for(int i=0 ; i<n ; i++){
            a.push_back({v[i][0],v[i][1]});
        }
        int min1=INT_MAX,min2=INT_MAX;
        long long ans=0;
        for(auto c : a){
            if(c.first<min1)
                min1=c.first;
            if(c.second<min2)
                min2=c.second;
            ans+=c.second;
        }
        ans+=min1-min2;
        cout<<ans<<endl;
    }


    return 0;
}