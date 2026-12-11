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
        int neg=0;
        int zero=0;
        for(int i=0 ; i<n ; i++){
            if(v[i]<0)
                neg++;
            if(v[i]==0){
                zero++;  
            }
        }
        long long sum=0;
        for(int i=0 ; i<n ; i++)
            v[i]=abs(v[i]);
        sum=accumulate(v.begin(),v.end(),0LL);
        if(zero>=1){
            cout<<sum<<endl;
        }else
            if(neg%2==0)
                cout<<sum<<endl;
            else
                cout<<sum-2*abs(*min_element(v.begin(),v.end()))<<endl;
    }
    return 0;
}