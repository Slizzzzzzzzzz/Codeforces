#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,h,k;
        cin>>n>>h>>k;
        vector<long long> a(n);
        for(int i=0 ; i<n ; i++)
            cin>>a[i];
        long long sum=accumulate(a.begin(),a.end(),0LL);
        long long cycles=h/sum;
        long long ans=cycles*(n + k);
        h%=sum;
        if(h==0){
            cout<<ans-k<<endl;
            continue;
        }
        vector<long long> prefSum(n), prefMin(n), sufMax(n);
        prefSum[0] = a[0];
        prefMin[0] = a[0];
        for(int i=1 ; i<n ; i++) {
            prefSum[i]=prefSum[i-1] + a[i];
            prefMin[i]=min(prefMin[i-1], a[i]);
        }
        sufMax[n-1] = a[n-1];
        for(int i=n-2 ; i>=0 ; i--)
            sufMax[i]=max(sufMax[i+1],a[i]);
        for(int i=0 ; i<n ; i++){
            long long x;
            if(i!=n-1&&prefMin[i]<sufMax[i+1])
                x=prefSum[i]-prefMin[i]+sufMax[i+1];
            else
                x=prefSum[i];
            if(x>=h){
                ans+=i+1;
                break;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}