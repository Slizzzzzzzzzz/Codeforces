#include<bits/stdc++.h>
using namespace std;

const int MOD=1e9+7;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        for(int i=0 ; i<n ; i++)
            cin>>a[i];
        vector<int> od,ev;
        for(int i=0 ; i<n ; i++)
            if(((i+1)&1))
                od.push_back(a[i]);
            else
                ev.push_back(a[i]);
        sort(od.begin(),od.end());
        sort(ev.begin(),ev.end());
        int b=0;
        for(int i=0 ; i<od.size()-1 ; i++){
            int x=upper_bound(ev.begin(),ev.end(),od[i])-ev.begin();
            int y=lower_bound(ev.begin(),ev.end(),od[i+1])-ev.begin()-1;
            if(x==y)
                b++;
        }
        int c=0;
        for(int i=0 ; i<ev.size()-1 ; i++){
            int x=upper_bound(od.begin(),od.end(),ev[i])-od.begin();
            int y=lower_bound(od.begin(),od.end(),ev[i+1])-od.begin()-1;
            if(x==y)
                c++;
        }
        cout<<((b<=1&&c<=1)?"YES":"NO")<<endl;
    }
    return 0;
}