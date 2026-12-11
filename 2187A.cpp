#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n),b;
        for(int i=0 ; i<n ; i++)
            cin>>a[i];
        b=a;
        sort(b.begin(),b.end());
        if(a==b){
            cout<<-1<<endl;
            continue;
        }
        int mn=b[0],mx=b[n-1];
        int k=INT_MAX;
        for(int i=0 ; i<n ; i++){
            if(a[i]!=b[i])
                k=min(k,max(a[i]-mn,mx-a[i]));
        }  
        cout<<k<<endl;      
    }
    return 0;
}