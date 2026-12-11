#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        string s;
        cin>>s;
        vector<int> pref(n);
        if(s[0]=='1')
            pref[0]=1;
        for(int i=1 ; i<n ; i++){
            pref[i]=pref[i-1]+(s[i]=='1'?1:0);
        }
        while(q--){
            int l,r,k;
            cin>>l>>r>>k;
            int one;
            
        }
    }
    return 0;
}