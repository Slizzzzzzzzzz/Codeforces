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
        //Kadane's algorithm
        vector<int> parity(n-1,0);
        for(int i=0 ; i<n-1 ; i++){
            if(v[i]%2==v[i+1]%2)
                parity[i]=1;
        }
        int curr=v[0],maxi=v[0];
        for(int i=1 ; i<n ; i++){
            if(parity[i-1])
                curr+=v[i];
            else    
                curr=v[i];
            maxi=max(curr,maxi);
        }
        cout<<maxi<<endl;
    }
    return 0;
}