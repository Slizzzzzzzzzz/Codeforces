#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<int> b(n);
    for(int i=0 ; i<n ; i++)
        cin>>b[i];
    vector<pair<int,int>> c(n);
    for(int i=0 ; i<n ; i++){
        c[i].first=b[i]-i;
        c[i].second=i;
    }
    sort(c.begin(),c.end());
    long long ans=0;
    long long curr=b[c[0].second];
    for(int i=1 ; i<n ; i++){
        if(c[i].first==c[i-1].first)
            curr+=b[c[i].second];
        else{
            ans=max(curr,ans);
            curr=b[c[i].second];
        }
    }  
    ans=max(curr,ans);
    cout<<ans<<endl;
    return 0;
}