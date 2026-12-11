#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        for(int i=0 ; i<n ; i++)
            cin>>a[i];
        bool b=true;
        for(int i=1 ; i<n-1 ; i++){
            if(a[i]>=2){
                b=false;
                break;
            }
        }
        long long ans;
        if(b){
            if(a[0]==1&&a[n-1]==1){
                cout<<-1<<endl;
                continue;
            }
            if(n!=2)
                ans=accumulate(a.begin(),a.end(),0LL)-n+1;
            else    
                ans=accumulate(a.begin(),a.end(),0LL)-1;
        }else
            ans=accumulate(a.begin(),a.end(),0LL)-1;
        cout<<ans<<endl;
    }
    return 0;
}