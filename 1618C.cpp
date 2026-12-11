#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<long long> v(n);
        for(int i=0 ; i<n ; i++)
            cin>>v[i];
        long long g1=v[0],g2=v[1];
        for(int i=0 ; i<n ; i++){
            if(i%2==0)
                g1=__gcd(g1,v[i]);
            else
                g2=__gcd(g2,v[i]);
        }
        bool b=true;
        for(int i=0 ; i<n  ; i++)
            if(i%2!=0)
                if(v[i]%g1==0)
                    b=false;
        if(b)
            cout<<g1<<endl;
        else{
            for(int i=0 ; i<n  ; i++)
                if(i%2==0)
                    if(v[i]%g2==0)
                        b=true;
            if(b)
                cout<<0<<endl;
            else
                cout<<g2<<endl;
        }
    }
    return 0;
}