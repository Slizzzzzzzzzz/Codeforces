 #include<bits/stdc++.h>
using namespace std;

int main(){
    int n,k1,k2;
    cin>>n>>k1>>k2;
    vector<int> a(n),b(n);
    for(int i=0 ; i<n ; i++)
        cin>>a[i];
    for(int i=0 ; i<n ; i++)    
        cin>>b[i];
    vector<int> d(n);
    int k=k1+k2;
    for(int i=0 ; i<n ; i++)
        d[i]=abs(a[i]-b[i]);
    sort(d.rbegin(),d.rend());
    while(k--){
        sort(d.begin(),d.end());
        if(d[n-1]>0)
            d[n-1]--;
        else
            d[n-1]++;
    }
    long long ans=0;
    for(int c: d)
        ans+=1LL*c*c;
    cout<<ans<<endl;
    return 0;
}