#include<bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin>>n;
    vector<int> x;
    for(int i=0 ; i<n ; i++){
        int a;
        cin>>a;
        x.push_back(a);
    }
    sort(x.begin(),x.end());
    int q;
    cin>>q;
    while(q--){
        int m;
        cin>>m;
        int ans=0;
        auto it=upper_bound(x.begin(),x.end(),m);
        cout<<it-x.begin()<<endl;
    }
    return 0;
}   