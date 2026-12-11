#include<bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin>>s;
    int n=s.size();
    vector<int> pref(n);
    for(int i=1 ; i<n ; i++){
        pref[i]=pref[i-1];
        if(s[i]==s[i-1]&&s[i]=='v')
            pref[i]++;
    }
    long long ans=0;
    for(int i=0 ; i<n ; i++){
        if(s[i]=='o'){
            ans+=1LL*pref[i]*(pref[n-1]-pref[i]);
        }
    }
    cout<<ans<<endl;
    return 0;
}