#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n;
        vector<int> a(n),b(n);
        for(int i=0 ; i<n ; i++)
            cin>>a[i];
        for(int i=0 ; i<n ; i++)
            cin>>b[i];
        vector<pair<int,int>> h(n);
        for(int i=0 ; i<n ; i++){
            h[i].first=a[i]-b[i];
            h[i].second=i+1;
        }
        sort(h.rbegin(),h.rend());
        vector<int> ans;
        int x=h[0].first;
        for(int i=0 ;   i<n ; i++){
            if(h[i].first==x)
                ans.push_back(h[i].second);
        }
        sort(ans.begin(),ans.end());
        cout<<ans.size()<<endl;
        for(int c: ans)
            cout<<c<<" ";
        cout<<endl;
    }
    return 0;
}