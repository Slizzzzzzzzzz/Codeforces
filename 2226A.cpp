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
        bool k=true;
        for(int i=0 ; i<n ;i++)
            if(v[i]!=1){
                k=false;
                break;
            }
        if(k)
            cout<<1<<endl;
        else{
            int sum=0;
            for(int i=0 ; i<n ; i++){
                if(v[i]!=1)
                    sum+=v[i]%676767677;
            }
            if(v[n-1]==1)
                sum+=1;
            cout<<sum%676767677<<endl;
        }
    }
    return 0;
}