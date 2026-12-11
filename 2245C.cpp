#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        long long k;
        cin>>n>>k;
        int x=k^n;
        if(n==1){
            if(k==1){
                cout<<"YES"<<endl;
                cout<<0<<endl;
            }else
                cout<<"NO"<<endl;
            continue;
        }
        if(x==0){
            cout<<"YES"<<endl;
            for(int i=1 ; i<n ; i++){
                cout<<i<<" ";
            }
            cout<<0<<endl;
            continue;
        }
        if(x<n){
            cout<<"YES"<<endl;
            for(int i=1 ; i<=n-1 ; i++)
                if(i!=x)
                    cout<<i<<" ";
            cout<<0<<' '<<x<<endl;
            continue;
        }
        int a=32-__builtin_clz(n-1),b=32-__builtin_clz(x);
        if(a==b){
            cout<<"YES"<<endl;
            int v=x^(n-1);
            for(int i=1 ; i<=n-2 ; i++)
                if(i!=v)
                    cout<<i<<endl;
            cout<<0<<" "<<v<<" "<<n-1<<endl;
        }else
            cout<<"NO"<<endl;
    }
}