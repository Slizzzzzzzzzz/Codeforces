#include<bits/stdc++.h>
using namespace std;

long long x,k;

bool ismok(long long mid){
    long long sum;
    if (mid <= k){
        sum = mid * (mid + 1) / 2;
    }else{
        long long t = mid - k;
        sum = k * (k + 1) / 2;
        sum += t * (k - 1);
        sum -= t * (t - 1) / 2;
    }
    return sum<x;
}

int main() {
    int t;
    cin>>t;
    while(t--){
        cin>>k>>x;
        if(x>=1LL*k*k){
            cout<<2*k-1<<endl;
            continue;
        }
        long long lo=0,hi=2*k-1;
        while(hi>lo){
            long long mid=(hi+lo)/2;
            if(ismok(mid))
                lo=mid+1;
            else
                hi=mid;
        }
        cout<<lo<<endl;
    }
    return 0;
}