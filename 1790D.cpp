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
        map<int,int> hsh;
        for(int i=0 ; i<n ; i++){
            hsh[a[i]]++;
        }
        int ans=0;
        int prevfreq=0;
        int prevvalue=-1;
        for(auto p: hsh){
            int val = p.first;
            int freq = p.second;
            if(val == prevvalue + 1)
                ans += max(0, freq - prevfreq);
            else
                ans += freq;
            prevvalue = val;
            prevfreq = freq;
        }
        cout<<ans<<endl;
    }
    return 0;
}