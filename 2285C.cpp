#include<bits/stdc++.h>
using namespace std;

const int M=1e9+7;

int binExpRec(int a, int b){
    if(b==0) return 1;
    long long res=binExpRec(a,b/2);
    if(b&1)
        return (a*((res*res)%M))%M;
    else
        return (res*res)%M;
}


int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        for(int i=0 ; i<n ; i++)
            cin>>a[i];
        sort(a.rbegin(),a.rend());
        long long ans=1;
        for(int i=0 ; i<n ; i++){
            if(i<n-1&&a[i]==a[i+1])
                break;
            ans=(ans+binExpRec(a[i]-1,i+1))%M;
        }
        cout<<ans<<endl;
    }
    return 0;
}