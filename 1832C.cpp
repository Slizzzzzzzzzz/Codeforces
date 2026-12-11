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
        int ans=0;
        vector<int> b;
        b.push_back(v[0]);
        for(int i = 1; i < n; i++) {
            if(v[i]!=v[i-1])
                b.push_back(v[i]);
        }
        if(b.size()>1){
            ans=2;
            for(int i=1 ; i<b.size()-1 ; i++){
                if(b[i-1]<b[i]&&b[i]>b[i+1]||b[i-1]>b[i]&&b[i]<b[i+1])
                    ans++;
            }
        }else   
            ans=1;
        cout<<ans<<endl;
    }
    return 0;
}