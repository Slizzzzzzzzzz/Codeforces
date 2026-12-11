#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<long long> v(n);
        for(int i=0 ; i<n ; i++)
            cin>>v[i];
        long long k=2LL;
        while(true){
            unordered_set<long long> st;
            for(int i=0 ; i<n ; i++){
                st.insert(v[i]%k);
            }
            if(st.size()==2)
                break;
            k<<=1;
        }
        cout<<k<<endl;
    }
    return 0;
}