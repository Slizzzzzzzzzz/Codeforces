#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,m,x,y;
        cin>>n>>m>>x>>y;
        vector<long long> a(x),b(y);
        for(int i=0 ; i<x ; i++){
            cin>>a[i];
        }
        for(int i=0 ; i<y ; i++){
            cin>>b[i];
        }
        sort(a.begin(),a.end());
        sort(b.begin(),b.end());
        int i=x-1,j=y-1;
        vector<int> c,d,e;
        while(i>=0&&j>=0){
            if(b[j]==a[i]){
                c.push_back(b[j]);
                i--;
                j--;
            }else if(b[j]>a[i]){
                e.push_back(b[j]);
                j--;
            }else{
                d.push_back(a[i]);
                i--;
            }
        }
        while(i>=0||j>=0){
            if(j>=0){
                e.push_back(b[j]);
                j--;
            }
            if(i>=0){
                d.push_back(a[i]);
                i--;
            }
        }
        sort(d.rbegin(),d.rend());
        sort(e.rbegin(),e.rend());
        int temp=0;
        for(int k=0 ; k< min((int)d.size(),n) ; k++)
            c.push_back(d[k]);
        for(int k=0 ; k< min((int)e.size(),m) ; k++)
            c.push_back(e[k]);
        sort(c.rbegin(),c.rend());
        long long ans=0;
        for(int k=0 ; k<min((int)c.size(),n+m-1) ; k++)
            ans+=c[k];
        cout<<ans<<endl;
    }
    return 0;
}