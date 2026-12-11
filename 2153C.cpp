#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        map<int,int> a;
        for(int i=0 ; i<n ; i++) {  
            int x;
            cin>>x;
            a[x]++; 
        }
        vector<int> b;
        long long ans=0;
        int pair=0;
        for(auto c :a){
            if(c.second%2==0){
                ans+=1LL*c.first*c.second;
            }else{
                ans+=1LL*c.first*(c.second-1);
                b.push_back(c.first);
            }
            pair+=c.second/2;
        }
        long long res = 0;
        if(pair>=2)
            res=ans;
        if(!b.empty()){
            auto it=lower_bound(b.begin(),b.end(),ans);
            if(it!=b.begin()){
                --it;
                res=max(res,ans+*it);
            }
        }
        if(b.size()>=2){
            int i=b.size()-1;
            while(i>0){
                int x=b[i];
                int y=b[i-1];
                if(x-y<ans){
                    res=max(res,ans+x+y);
                }
                i--;
            }
        }
        cout<<res<<endl;
    }
    return 0;
}