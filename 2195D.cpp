#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<long long> f(n);
        for(int i=0 ; i<n ; i++)
            cin>>f[i];
        vector<int> a(n);
        int sum=0;
        for(int i=1 ; i<n-1 ; i++){
            a[i]=(f[i-1]-f[i]-f[i]+f[i+1])/2;
            sum=a[i];
        }
        a[n-1]=f[0];
        for(int i=1 ; i<n-1 ; i++){
            a[n-1]-=i*a[i];
        }
        a[n-1]/=(n-1);
        a[0]=f[n-1];
        for(int i=1 ; i<n-1 ; i++){
            a[0]-=(n-i-1)*a[i];
        }
        a[0]/=(n-1);
        for(int c: a)
            cout<<c<<" ";
        cout<<endl;
    }
    return 0;
}