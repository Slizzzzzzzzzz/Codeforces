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
        unordered_map<int,int> m;
        for(int i=0 ; i<n ; i++){
            m[v[i]]=i+1;
        }
        int maxi=0;
        for(auto &p : m){
            for(auto &q : m){
                if(__gcd(p.first,q.first)==1)
                    maxi=max(maxi,p.second+q.second);
            }
        }
        if(maxi==0)
            cout<<-1<<endl;
        else
            cout<<maxi<<endl;
    }
    return 0;
}