#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        long long n,k;
        cin>>n>>k;
        vector<pair<int,int>> v;
        for(int i=0 ; i<n ; i++){
            int x;
            cin>>x;
            if(x%k!=0)
                x%=k;
            else
                x=k;
            v.push_back({x,i+1});
        }
        sort(v.begin(), v.end(), [](pair<int,int> a, pair<int,int> b) {
        if (a.first==b.first)
            return a.second>b.second;   
        return a.first < b.first;
        });
        reverse(v.begin(),v.end());
        for(auto p : v){
            cout<<p.second<<" ";
        }
        cout<<endl;
    }
}