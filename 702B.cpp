#include<bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin>>n;
    vector<int> v(n);
    for(int i=0 ; i<n ; i++){
        cin>>v[i];
    }
    unordered_map<long long,long long> freq;
    long long ans=0;
    for(int i=0 ; i<n ; i++){
        for(int k=0 ; k<=31 ; k++){
            long long p=(1<<k);
            int y=p-v[i];
            ans+=freq[y];
        }
        freq[v[i]]++;
    }
    cout<<ans;
    return 0;
}