#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<long long>  a(n);
        for(int i=0 ; i<n ; i++)
            cin>>a[i];
        for(int i=0 ; i<n-1 ; i++){
            if(a[i+1]<a[i]){
                long long temp=a[i+1];
                a[i+1]+=a[i];
                a[i]=temp;
            }
        }
        cout<<a[n-1]<<endl;
    }
    return 0;
}