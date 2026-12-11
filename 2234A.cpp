#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> v(n);
        for(int i=0 ; i<n ; i++){
            cin>>v[i];
        }
        sort(v.begin(),v.end(),greater<int>());
        int x=v[0];
        int y=v[1];
        bool ok=true;
        for(int i=0 ; i<n-2 ; i++){
            if(v[i+2]!=v[i]%v[i+1]){
                ok=false;
                break;
            }
        }
        if(ok)
            cout<<x<<" "<<y<<endl;
        else
            cout<<-1<<endl;
    }
    return 0;
}