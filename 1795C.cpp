#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n),b(n);
        for(int i=0 ; i<n ; i++)
            cin>>a[i];
        for(int i=0 ; i<n ; i++)
            cin>>b[i];
        vector<long long> pref(n);
        pref[0]=b[0];
        for(int i=1 ; i<n ; i++)
            pref[i]=pref[i-1]+b[i];
        vector<long long> cnt(n),ans(n);
        for(int i=0 ; i<n ; i++){
            int j=upper_bound(pref.begin(),pref.end(),a[i]+(i==0?0:pref[i-1]))-pref.begin();
            if(j==0){
                ans[0]+=a[i];
            }else if(j<n)
                ans[j]+=a[i]+(i==0?0:pref[i-1])-pref[j-1];
            cnt[i]++;
            if(j<n)
                cnt[j]--;
        }
        int add=0;
        for(int i=0 ; i<n ; i++){
            add+=cnt[i];
            ans[i]+=1LL*b[i]*add;
        }
        for(int i=0 ; i<n ; i++)
            cout<<ans[i]<<" ";
        cout<<endl;
    }
    return 0;
}