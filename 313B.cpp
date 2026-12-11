#include<bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin>>s;
    int m;
    vector<int> hsh(s.size(),0);
    for(int i=0 ; i<s.size()-1 ; i++)
        if(s[i]==s[i+1])
            hsh[i]++;
    vector<int> pref(s.size(),0);
    for(int i=1 ; i<s.size() ; i++){
        pref[i]=pref[i-1]+hsh[i-1];
    }
    cin>>m;
    while(m--){
        int l,r;
        cin>>l>>r;
        cout<<pref[r-1]-pref[l-1]<<endl;
    }
    return 0;
}   