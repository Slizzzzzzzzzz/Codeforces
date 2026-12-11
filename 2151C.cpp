#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int m=2*n;
        vector<int> a(m);
        for(int i=0 ; i<m ; i++)
            cin>>a[i];
        vector<long long> pme(m+1),pmo(m+1);
        for(int i=1 ; i<=m ; i++){
            pmo[i]=pmo[i-1];
            pme[i]=pme[i-1];
            if(i&1)
                pmo[i]+=a[i-1];
            else
                pme[i]+=a[i-1];
        }
        vector<long long> pref(m+1);
        for(int i=0 ; i<m ; i++){
            pref[i+1]=pref[i]+a[i];
        }
        for(int k=1 ; k<=n ; k++){
            long long ans=pref[m]-pref[m-k];
            ans-=pref[k];
            int l=k+1;
            int r=m-k;
            int mid=0;
            if(l<=r){
                if(!(l&1)){
                    mid=pme[r]-pme[l-1];
                    mid-=pmo[r]-pmo[l-1];
                }else{
                    mid=pmo[r]-pmo[l-1];
                    mid-=pme[r]-pme[l-1];
                }
            }
            cout<<ans+mid<<" ";
        }
        cout<<endl;
    }
    return 0;
}