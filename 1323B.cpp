#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,m,k;
    cin>>n>>m>>k;
    vector<int> a(n),b(m);
    for(int i=0 ; i<n ; i++)
        cin>>a[i];
    for(int i=0 ; i<m ; i++)
        cin>>b[i];
    vector<int> lena(n+1),lenb(m+1);
    int curr=0;
    for(int i=0 ; i<n ; i++){
        if(a[i]==1)
            curr++;
        else{
            for(int j=1 ; j<=curr ; j++)
                lena[j]+=curr-j+1;
            curr=0;
        }
    }  
    for(int j=1 ; j<=curr ; j++)
                lena[j]+=curr-j+1;
    curr=0;
    for(int i=0 ; i<m ; i++){
        if(b[i]==1)
            curr++;
        else{
            for(int j=1 ; j<=curr ; j++)
                lenb[j]+=curr-j+1;
            curr=0;
        }
    }  
    for(int j=1 ; j<=curr ; j++)
                lenb[j]+=curr-j+1;
    long long ans=0; 
    for(int x=1 ; x*x<=k ; x++){
        if(k%x==0){
            int y=k/x;
            if(x<=n&&y<=m)
                ans+=1LL*lena[x]*lenb[y];
            if(x!=y&&y<=n&&x<=m)
                ans+=1LL*lena[y]*lenb[x];
        }
    }  
    cout<<ans<<endl;
    return 0;
}