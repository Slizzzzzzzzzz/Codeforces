#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<int> v[n];
        for(int i=0 ; i<n ; i++)
            for(int j=0 ; j<n ; j++){
                int x;
                cin>>x;
                v[i].push_back(x);
            }
        int ans=0;
        for(int i=0 ; i<n ; i++){
            for(int j=0 ; j<n; j++){
                if(v[i][j]!=v[n-i-1][n-j-1])
                    ans++;
            }
        }
        ans/=2;
        if(ans<=k){
            int remaining=k-ans;
            if(remaining%2==0)
                cout<<"YES"<<endl;
            else
                if(n%2==1)
                    cout<<"YES"<<endl;
                else
                    cout<<"NO"<<endl;
        }else
            cout<<"NO"<<endl;
    }
    return 0;
}