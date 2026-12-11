#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,m,k;
        cin>>n>>m>>k;
        vector<int> a(n),b(n);
        for(int i=0 ; i<n ; i++)
            cin>>a[i];
        for(int i=0  ; i<m; i++)
            cin>>b[i];
        string s;
        cin>>s;
        vector<pair<int,int>> v(n,{0,0});
        sort(b.begin(),b.end());
        for(int i=0 ; i<n ; i++){
            auto it=lower_bound(b.begin(),b.end(),a[i]);
            int r=INT_MAX;
            if(it!=b.end()){
                r=*it;
                v[i].second=r-a[i];
            }
            int l=INT_MIN;
            if(it!=b.begin()){
                it--;
                l=*it;
                v[i].first=a[i]-l;
            }
        }
        map<int,int> l,r;
        
        int d=0,ml=0,mr=0;
        for(int i=0 ; i<k ; i++){
            if(s[i]=='L')
                d--;
            else
                d++;
            ml=min(d,ml);
            ml*=-1;
            mr=max(d,mr);
        
        }
    }
    return 0;
}