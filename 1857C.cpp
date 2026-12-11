#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        long long no=1LL*n*(n-1)/2;
        vector<int> v(no);
        for(int i=0 ; i<no ; i++){
            cin>>v[i];
        }
        sort(v.begin(),v.end());
        int idx=0,i=0;
        vector<int> a(n);
        while(idx<v.size()&&i<n){
            a[i]=v[idx];
            idx+=n-i-1;
            i++;
        }
        a[n-1]=1e9;
        for(int c : a)
            cout<<c<<" ";
        cout<<endl;
    }
    return 0;
}