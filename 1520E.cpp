#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        vector<int> p;
        for(int i=0 ; i<n ; i++)
            if(s[i]=='*')
                p.push_back(i);
        int k=p.size();
        if(k<=1){
            cout<<0<<endl;
            continue;
        }
        vector<int> q(k);
        for(int i=0 ; i<k ; i++){
            q[i]=p[i]-i;
        }
        int median=q[k/2];
        long long ans=0;
        for(int i=0 ; i<k ; i++){
            ans+=abs(q[i]-median);
        }
        cout<<ans<<endl;
    }
    return 0;
}