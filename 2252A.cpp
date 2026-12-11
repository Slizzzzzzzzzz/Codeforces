#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        map<int,int> mp;
        long long sum=0;
        for(int i=0 ; i<n ; i++){
            int x;
            cin>>x;
            sum+=x;
            mp[x]++;
        }
        int mx=0,val=0;
        for (auto &p : mp) {
            if(p.second>mx) {
                mx=p.second;
                val=p.first;
            }
        }
        int other=n-mx;
        if(mx<=other+1) {
            cout<<sum<<'\n';
        } else {
            long long sumOther=sum-1LL*mx*val;
            cout<<sumOther+1LL*(other + 2)*val<<'\n';
        }
    }
    return 0;
}