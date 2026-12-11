#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        for(int i=0 ; i<n ; i++)
            cin>>a[i];
        vector<long long> pref(n+1);
        for(int i=0 ; i<n ; i++)
            pref[i+1]=pref[i]+a[i];
        map<long long,int> m;
        for(int i=2 ; i<n ; i++){
            m[pref[n]-pref[i]]++;
        }
        long long s=pref[n];
        long long ans=0;
        for(int i=1 ; i<n-1 ; i++){
            if(pref[i]+1==0){
                if(s+1==0)
                    ans+=n-i-1;
                m[pref[n]-pref[i+1]]--;
                continue;
            }
            if((s+1)%(pref[i]+1)==0){
                ans+=m[1LL*(s+1)/(pref[i]+1)-1];
            }
            m[pref[n]-pref[i+1]]--;
        }
        cout<<ans<<endl;
    }
    return 0;
}