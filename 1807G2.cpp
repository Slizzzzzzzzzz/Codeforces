#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> v(n);
        for(int i=0 ; i<n ; i++)
            cin>>v[i];
        sort(v.begin(),v.end());
        if(v[0]!=1){
            cout<<"NO"<<endl;
            continue;
        }
        vector<long long> pref(n+1,0);
        for(int i=0 ;i<n ; i++)
            pref[i+1]=pref[i]+v[i];
        bool b=true;
        for(int i=1 ; i<n ; i++){
            if(pref[i]<v[i]){
                b=false;
                break;
            }
        }
        if(b)
            cout<<"YES"<<endl;
        else
            cout<<"NO"<<endl;
    }
    return 0;
}