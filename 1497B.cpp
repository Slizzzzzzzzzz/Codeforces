#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        unordered_map<int,int> mp;
        for(int i=0 ; i<n ; i++){
            int x;
            cin>>x;
            mp[x%m]++;
        }     
        int ans=0;
            for(int r=1; r<m-r; r++){
                int left=m-r;
                if(mp[r]==0&&mp[left]==0)
                    continue; 
                if(mp[r]==0||mp[left]==0)
                    ans+=max(mp[left],mp[r]);
                else               
                    ans+=1+max(0,abs(mp[left]-mp[r])-1);
            }
        if(m%2==0)
            if(mp[m/2]>0)
                ans++;
        if(mp[0]>0)
            ans+=1;
        cout<<ans<<endl;
    }
    return 0;
}