#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k,q;
        cin>>n>>k>>q;
        vector<int> x(n);
        while(q--){
            int c,l,r;
            cin>>c>>l>>r;
            if(c==1)
                for(int i=l-1 ; i<r ; i++){
                    if(x[i]==0||x[i]==2)
                        x[i]++;
                    
                }
            if(c==2)
                for(int i=l-1 ; i<r ; i++){
                    if(x[i]==0||x[i]==1)
                        x[i]+=2;
                }
        }
        vector<int> a(n);
        int y=0;
        for(int i=0 ; i<n ; i++){
            if(x[i]==0)
                a[i]=0;
            if(x[i]==1)
                a[i]=k;
            if(x[i]==2){
                a[i]=y%k;
                y++;
            }
            if(x[i]==3)
                a[i]=k+1;
        }
        for(int c: a)
            cout<<c<<" ";
        cout<<endl;
    }
}