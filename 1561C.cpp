#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector< pair<int,int> > k(n);
        for(int i=0 ; i<n ; i++){
            cin>>k[i].second;
            int mx=0;
            for(int j=0 ; j<k[i].second ; j++){
                int x;
                cin>>x;
                mx=max(mx,x-j);
            }
            k[i].first=mx;
        }
        sort(k.begin(),k.end());
        int p=0;
        vector<int > pref(n);
        for(int i=0 ; i<n-1 ; i++)
            pref[i+1]=pref[i]+k[i].second;
        for(int i=0 ; i<n ; i++){
            p = max( p , k[i].first-pref[i]);
        }
        cout<<p+1<<endl;
    }
    return 0;
}