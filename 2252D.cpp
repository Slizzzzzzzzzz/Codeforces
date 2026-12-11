#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<long long> a(n+1);
        for(int i=1;i<=n;i++) 
            cin>>a[i];
        vector<long long> d(n+1);
        for(int i=2 ; i<=n ; i++) 
            d[i]=a[i]-a[i-1];
        int i=2;
        while(i<=n){
            int j=i;
            long long par=((d[i]%2)+2)%2;
            while(j+1<=n){
                long long p2=((d[j+1]%2)+2)%2;
                if(p2!=par)break;
                j++;
            }
            sort(d.begin()+i,d.begin()+j+1);
            i=j+1;
        }
        vector<long long> res(n+1);
        res[1]=a[1];
        for(int k=2;k<=n;k++) 
            res[k] = res[k-1] + d[k];
        for(int k=1;k<=n;k++) 
            cout<<res[k]<<" ";
        cout<<endl;
    }
    return 0;
}