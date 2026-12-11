 #include<bits/stdc++.h>
using namespace std;

int main(){
    int n,q;
    cin>>n>>q;
    vector<int> a(n);
    for(int i=0 ; i<n ; i++)
        cin>>a[i];
    vector<int> d(n+1);
    while(q--){
        int l,r;
        cin>>l>>r;
        d[l-1]++;
        d[r]--;
    }
    vector<int> b(n);
    int x=0;
    for(int i=0; i<n; i++){
        if(d[i]!=0){
            x+=d[i];
        }
        b[i]=x;
    }
    sort(b.rbegin(),b.rend());
    sort(a.rbegin(),a.rend());
    long long ans=0;
    for(int i=0 ; i<n ; i++)
        ans+=1LL*a[i]*b[i];
    cout<<ans<<endl;
    return 0;
}