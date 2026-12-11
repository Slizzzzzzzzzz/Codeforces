#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        for(int i=0 ; i<n ; i++)
            cin>>a[i];
        sort(a.begin(),a.end());
        int l=0,r=n-1;
        long long sum=0;
        long long ans=0;
        while(l<r){
            while(l<r&&sum<a[r]){
                long long t=min((long long)a[l],a[r]-sum);
                sum+=t;
                a[l]-=t;
                ans+=t;
                if(a[l]==0)
                    l++;
            }
            if(sum==a[r]){
                ans+=1;
                sum=0;
                a[r]=0;
                r--;
            }
        }
        if(l==r){
            long long k=a[l];
            long long x=(k-sum+1)/2;
            ans+=min(k,x+1);
        }
        cout<<ans<<endl;
    }
    return 0;
}