#include <bits/stdc++.h>
using namespace std;

int main(){
    //sdikfjdsljs
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> od,eve;
        long long sum=0;
        for (int i=0 ; i<n ; i++) {
            int x;
            cin>>x ;
            sum+=x;
            if(((i+1)&1)) 
                od.push_back(x);
            else
                eve.push_back(x);
        }
        sort(od.begin(),od.end());
        sort(eve.begin(),eve.end());
        long long ans=sum;
        long long hg=0;
        for(int i=0 ; i<min(od.size(),eve.size()) ; i++){
            hg+=od[i]+eve[i]+0LL;
            ans=max(ans,sum-2*hg);
        }
        cout<<ans <<endl;
    }
    return 0;
}