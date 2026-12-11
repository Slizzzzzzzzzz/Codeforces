#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n,s;
        cin>>n>>s;
        vector<int> a(n);
        for(int i=0 ; i<n ; i++)
            cin>>a[i];
        vector<int> pref(n+1,0);
        for(int i=0 ; i<n  ; i++)
            pref[i+1]=pref[i]+a[i];      
        if(pref[n]<s){
            cout<<-1<<endl;
            continue;
        }
        int ans=INT_MAX;
        for(int i=1 ; i<=n ; i++){
            auto it=upper_bound(pref.begin()+i,pref.end(),pref[i-1]+s);
            if(it == pref.begin()+i)
                continue;
            it--;
            if(it!=pref.end()&&*it-pref[i-1]==s){
                int r=(int)(it-pref.begin());
                int len=r-i+1;
                ans=min(ans,n-len);
            }      
        }
        if(ans==INT_MAX)
            cout<<-1<<endl;
        else
            cout<<ans<<endl;
    }

    return 0;
}