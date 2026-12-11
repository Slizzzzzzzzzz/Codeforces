#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while (t--){
        int n;
        long long k;
        cin>>n>>k;
        vector<long long> s(n), over(n);
        vector<char> unse(n);
        long long mn = LLONG_MAX;
        for (int i=0 ; i<n ;  i++) {
            long long a, b, c;
            cin>>a>>b>>c;
            s[i]=a+b+c;
            mn=min(mn, s[i]);
            if(a>b||a>c||b>c) 
                over[i]=0;
            else if(a==b&&b==c)   
                over[i]=-1;
            else 
                over[i]=2*(min(b-a,c-b)+1);
        }
        long long lo=mn,hi=mn+k;
        while(lo<hi){
            long long mid=lo+(hi-lo+1)/2;
            long long need=0;
            bool ok = true;
            for (int i=0 ; i<n ; i++){
                if(s[i]>=mid) 
                    continue;
                if(over[i]<0){
                    ok=false; 
                    break;
                }
                need+=(mid-s[i])+over[i];
                if(need>k) {
                    ok=false;
                }
            }
            if(ok) 
                lo=mid; 
            else 
                hi=mid-1;
        }
        cout<<lo<<endl;
    }
}