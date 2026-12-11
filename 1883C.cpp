#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,k;
        cin>>n>>k;
        vector<int> v;
        for(int i=0 ; i<n ; i++){
            int x;
            cin>>x;
            v.push_back(x);
        }
            int ans=INT_MAX;
            for(int c : v){
                int need=(k-c%k)%k;
                ans= min(ans,need);
            }
            if(k==4){
            int x=0;
            for(int c : v){
                if(c%2==0)
                    x++;
            }
            if(x>=2)
                cout<<min(ans,0)<<endl;
            else if(x==1)
                cout<<min(ans,1)<<endl;
            else
                cout<<min(ans,2)<<endl;
            }else
                cout<<ans<<endl;
    }
    return 0;
}   