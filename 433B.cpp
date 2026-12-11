#include<bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin>>n;
    vector<long long> v;
    vector<long long> pref1(n+1,0);
    vector<long long> pref2(n+1,0);
    for(int i=0 ; i<n ; i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    for(int i=0 ; i<n ; i++)
        pref1[i+1]=pref1[i]+v[i];
    sort(v.begin(),v.end());
    for(int i=0 ; i<n ; i++)
        pref2[i+1]=pref2[i]+v[i];
    int m;
    cin>>m;
    while(m--){
        int type,l,r;
        cin>>type>>l>>r;
        if(type==1)
            cout<<pref1[r]-pref1[l-1]<<endl;
        else
            cout<<pref2[r]-pref2[l-1]<<endl;
    }
    return 0;
}   