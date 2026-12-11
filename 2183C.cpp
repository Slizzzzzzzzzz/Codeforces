#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,m,k;
        cin>>n>>m>>k;
        if(k-1<n-k)
            k=n-k+1;
        int a=0,b=0;
        while(true){
            bool c=false;
            if(b<n-k&&a+(b+1)+max(a,b+1)-1<=m){
                b++;
                c=true;
            }
            if(a<k-1&&(a+1)+b+max(a+1,b)-1<=m){
                a++;
                c=true;
            }else
                break;
            if(!c)
                break;
        }
        cout<<a+b+1<<endl;
    }
    return 0;
}