#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        vector<int> a(n),b(n);
        a[0]=1;
        for(int i=1 ; i<n ; i++)
            cin>>a[i];
        for(int i=0 ; i<n ; i++)
            cin>>b[i];
        int i=0,j=0;
        int pair=0;
        sort(a.begin(),a.end());
        sort(b.begin(),b.end());
        while(i<n&&j<n){
            if(a[i]<b[j]){
                i++;
                j++;
                pair++;
            }else{
                j++;
            }
        }
        cout<<n-pair<<endl;
    }
}