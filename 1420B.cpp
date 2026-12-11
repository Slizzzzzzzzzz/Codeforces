#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        unordered_map<int,int> m;
        for(int i =0 ; i<n ; i++){
            int x;
            cin>>x;
            int power=0;
            while(x!=0){
                power++;
                x/=2;
            }
            m[power]++;
        }
        long long ans=0;
        for(auto c : m){
            int x=c.second;
            ans+=1LL*x*(x-1)/2;
        }
        cout<<ans<<endl;
    }
    return 0;
}