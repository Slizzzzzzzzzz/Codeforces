#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,p;
        cin>>n>>p;
        vector<int> a;
        for(int i=0 ; i<n ; i++){
            int x;
            cin>>x;
            a.push_back(x);
        }
        vector<int> b;
        for(int i=0 ; i<n ; i++){
            int x;
            cin>>x;
            b.push_back(x);
        }
        vector<pair<int,int>> v;
        for(int i=0 ; i<n ; i++){
            v.push_back({b[i],a[i]});
        }
        sort(v.begin(),v.end());
        long long ans=p;
        int N=n-1;
        for(auto it : v){
            auto cost=it.first;
            auto person=it.second;
            if(cost>=p)
                break;            
            ans+=1LL*min(person,N)*cost;
            N-=min(person,N);
            if(N==0)
                break;
        }
        ans+=1LL*p*N;
        cout<<ans<<endl;
    }
    return 0;
}   