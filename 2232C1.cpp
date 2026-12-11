#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,x,s;
        cin>>n>>x>>s;
        string st;
        cin>>st;
        vector<int> hsh(3,0);
        for(int i=0 ; i<n ; i++){
            if(st[i]=='A')
                hsh[0]++;
            if(st[i]=='E')
                hsh[1]++;
            if(st[i]=='I')
                hsh[2]++;
        }
        int ans=0;

        for(int k=0 ; k<=hsh[0] ; k++){
            int curr=0;
            int alone=hsh[2]+k;
            int use=min(x,alone);
            int rem=x-use;
            int social=hsh[1]+hsh[0]-k;
            int temp=rem;
            for(int i=1 ; i<=rem ; i++){
                if(social>=2){
                    curr+=min(s,social);
                    social-=min(social,s);
                }
            }
            ans=max(ans,curr);
        }
        cout<<ans<<endl;
    }
    return 0;
}