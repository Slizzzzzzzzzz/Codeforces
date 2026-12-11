#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,d;
    cin>>n>>d;
    vector<pair<int,int>> v(n);
    for(int i=0 ; i<n ; i++)
        cin>>v[i].first>>v[i].second;
    sort(v.begin(),v.end());
    vector<long long> pref(n+1);
    for(int i=0 ; i<n ; i++)
        pref[i+1]=pref[i]+v[i].second;
    long long mx=0;
    for(int i=0 ; i<n ; i++){
        int j = lower_bound(v.begin(), v.end(), make_pair(v[i].first + d, -1)) - v.begin();        
        mx=max(mx,pref[j]-pref[i]);
    }
    cout<<mx<<endl;
}