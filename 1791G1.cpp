#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,c;
        cin>>n>>c;
        vector<int> v(n);
        for(int i=0 ; i<n ; i++)
            cin>>v[i];
        for(int i=0 ; i<n ; i++)
            v[i]+=i+1;
        sort(v.begin(),v.end());
        int ans=0;
        for(int i=0 ; i<n ; i++){
            if(c>=v[i]){
                c-=v[i];
                ans++;
            }else
                break;
        }
        cout<<ans<<endl;
    }
    return 0;
}