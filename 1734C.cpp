#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string T;
        cin>>T;
        long long ans=0;
        vector<int> vis(n, 0);
        for(int i=0; i<n; i++) {
            if(T[i]=='0') {
                int temp=i+1;
                while(temp<=n&&T[temp-1]=='0') {
                    if(!vis[temp-1]) {
                        vis[temp-1]=1;
                        ans+=i+1;
                    }
                    temp+=(i+1);
                }
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}