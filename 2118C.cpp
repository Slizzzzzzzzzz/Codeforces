 #include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        long long k;
        cin>>n>>k;
        vector<long long> a(n);
        for(int i=0 ; i<n ; i++) 
            cin>>a[i];
        vector<int> h(64);
        for(int i=0 ; i<n ; i++){
            long long v=0;
            while(a[i]!=0){
                h[v]+=a[i]&1;
                a[i]>>=1;
                v++;
            }
        }
        long long sum=accumulate(h.begin(),h.end(),0LL);
        for(int i=0 ; i<64 ; i++){
            long long req=n-h[i];
            long long x=1LL<<i;
            long long mx=k/x;
            k-=min(req,mx)*x;
            sum+=min(mx,req);
        }
        cout<<sum<<endl;
    }
    return 0;
}