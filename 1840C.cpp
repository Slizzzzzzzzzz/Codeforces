#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k,q;
        cin>>n>>k>>q;
        vector<int> v(n);
        for(int i=0 ; i<n ; i++)
            cin>>v[i];
        vector<int> hsh(n,0);
        for(int i=0 ; i<n ; i++)
            if(v[i]<=q)
                hsh[i]=1;
        vector<int> p;
        int curr=0;
        for(int i=0 ; i<n ; i++){
            if(hsh[i]==1)
                curr++;
            else{
                p.push_back(curr);
                curr=0;
            }
        }
        p.push_back(curr);
        long long ans=0;
        for(int i=0 ; i<p.size() ; i++){
            if(p[i]>=k){
                long long x=p[i]-k+1;
                ans+=1LL*((x+1)*x)/2;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}