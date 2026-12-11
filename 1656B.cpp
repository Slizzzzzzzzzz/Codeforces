#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<int> v(n);
        for(int i=0 ; i<n ; i++)
            cin>>v[i];
        sort(v.begin(),v.end());
        bool b=false;
        for(int i=0 ;  i<n ; i++){
            if(binary_search(v.begin(),v.end(),v[i]+k)){
                b=true;
                break;
            }
        }
        if(b)
            cout<<"YES"<<endl;
        else
            cout<<"NO"<<endl;
    }   
    return 0;
}