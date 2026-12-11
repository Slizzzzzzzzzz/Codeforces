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
        unordered_set<int> s;
        for(int i=0 ; i<n ; i++)
            s.insert(v[i]);
        if(s.size()==n)
            cout<<"NO"<<endl;
        else    
            cout<<"YES"<<endl;
    }
    return 0;
}