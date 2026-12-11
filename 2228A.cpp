#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> w;
        for(int i=0 ; i<n ; i++){
            int x;
            cin>>x;
            w.push_back(x);
        }
        vector<int> hsh(3,0);
        for(int i=0 ; i<n ; i++){
            hsh[w[i]]++;
        }
        int ans=hsh[0];
        if(hsh[1]>=hsh[2]){
            hsh[1]-=hsh[2];
            ans+=hsh[2];
            ans+=hsh[1]/3;
        }else{
            ans+=hsh[1];
            hsh[2]-=hsh[1];
            ans+=hsh[2]/3;
        }
        cout<<ans<<endl;
    }
    return 0;
}