#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        long long k;
        cin>>n>>k;
        vector<long long> v(n);
        for(int i=0 ; i<n ; i++){
            cin>>v[i];
            v[i]%=k;
        }
        unordered_map<int,int> freq;
        for(int i=0 ; i<n ; i++){
            if(v[i]!=0)
                freq[v[i]]++;
        }
        long long mx=0;
        int value;
        for(auto c : freq){
            if(mx<c.second){
                value=c.first;
                mx=c.second;
            }else if(c.second==mx&&c.first<value){
                value=c.first;
            }
        }
        if(mx==0){
            cout<<0<<endl;
            continue;
        }
        long long ans=(mx-1)*k;
        ans+=k-value+1;     
        cout<<ans<<endl;   
    }
    return 0;
}