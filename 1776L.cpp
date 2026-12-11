#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    int p=0,m=0;
    string s;
    cin>>s;
    for(int i=0 ; i<n ; i++){
        if(s[i]=='+')
            p++;
        else
            m++;
    }
    int q;
    cin>>q;
    while(q--){
        int x,y;
        cin>>x>>y;
        if(x==y){
            cout<<(p==m?"YES":"NO")<<endl;
            continue;
        }
        int total=p-m;
        long long k=1LL*total*y;
        if(k%(y-x)==0){
            long long K=k/(y-x);
            if(-1*m<=K&&K<=p)
                cout<<"YES"<<endl;
            else
                cout<<"NO"<<endl;
        }else
            cout<<"NO"<<endl;
    }
    return 0;
}