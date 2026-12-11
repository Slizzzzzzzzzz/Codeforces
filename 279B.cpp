#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,t;
    cin>>n>>t;
    vector<int> v(n);
    for(int i=0 ; i<n ; i++)
        cin>>v[i];
    vector<long long> pref(n+1);
    for(int i=0 ; i<n ; i++)
        pref[i+1]=pref[i]+v[i];
    int mx=0;
    for(int i=0 ; i<n ; i++){
        int curr=upper_bound(pref.begin(),pref.end(),t+pref[i])-pref.begin()-i-1;
        mx=max(mx,curr);
    }
    cout<<mx<<endl;
}