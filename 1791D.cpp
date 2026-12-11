#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin>>n;
        string s;
        cin>>s;
        vector<int> pref(n,0),suff(n,0);
        unordered_set<char> c;
        for(int i=0 ; i<n ; i++){
            c.insert(s[i]);
            pref[i]=c.size();
        }
        unordered_set<char> k;
        for(int i=n-1 ; i>=0 ; i--){
            k.insert(s[i]);
            suff[i]=k.size();
        }
        vector<int> sum(n);
        for(int i=0 ; i<n-1 ; i++)
            sum[i]=pref[i]+suff[i+1];
        cout<<(*max_element(sum.begin(),sum.end()))<<endl;
    }
    return 0;
}