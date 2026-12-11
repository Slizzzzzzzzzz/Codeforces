#include<bits/stdc++.h>
using namespace std;

int main() {
    int n,q;
    cin>>n>>q;
    vector<int> v;
    for(int i=0 ; i<n ; i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    while(q--){
        int t;
        cin>>t;
        int ans;
        int idx;
        for(int i=0 ; i<n ; i++)
            if(v[i]==t){
                ans=v[i];
                cout<<i+1<<" ";
                idx=i;
                break;
            }
        for(int i=idx ; i>0 ; i--){
            v[i]=v[i-1];
        }
        v[0]=ans;
    }
    return 0;
}