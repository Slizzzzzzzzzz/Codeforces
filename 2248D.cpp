#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--){
        int n,q;
        cin>>n>>q;
        string s,t;
        cin>>s>>t;
        vector<int> pref0s(n + 1, 0),pref0t(n + 1, 0),prefsame(n + 1, 0);
        for (int i=0 ; i<n ; i++) {
                pref0s[i+1]=pref0s[i]+(s[i]=='0'?1:0);
                pref0t[i+1]=pref0t[i]+(t[i]=='0'?1:0);
                prefsame[i+1]=prefsame[i]+(s[i]==t[i]?1:0);
        }
        while(q--){
            int l,r;
            cin>>l>>r;
            int cnt0s=pref0s[r]-pref0s[l-1];
            int cnt0t=pref0t[r]-pref0t[l-1];    
            int same=prefsame[r]-prefsame[l-1];
            if (abs(cnt0s-cnt0t)<=same){
                cout<<"YES"<<endl;
            }else{
                cout<<"NO"<<endl;
            }
        }
    }
    return 0;
}