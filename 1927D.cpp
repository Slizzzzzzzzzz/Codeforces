#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>v(n);
        for(int i=0 ; i<n ; i++)
            cin>>v[i];
        vector<int> idx;
        int x=v[0];
        for(int i=1 ; i<n ; i++){
            if(v[i]!=x){
                x=v[i];
                idx.push_back(i);
            }
        }
        int q;
        cin>>q;
        while(q--){
            int l,r;
            cin>>l>>r;
            if(lower_bound(idx.begin(),idx.end(),l)!=idx.end()){
                int x=*lower_bound(idx.begin(),idx.end(),l);
                if(x<r)
                    cout<<x<<" "<<x+1<<endl;
                else
                    cout<<-1<<" "<<-1<<endl;
            }else
                cout<<-1<<" "<<-1<<endl;
        }
        cout<<endl;
    }
    return 0;
}