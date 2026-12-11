#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int p,q;
        cin>>p>>q;
        int T=p+2*q;
        int n,m;
        bool b=false;
        for(int i=1 ; i<=sqrt(p/2+q) ; i++){
            if((T-i)%(2*i+1)==0){
                n=i;
                m=(T-i)/(2*i+1);
                if(abs(m-n)<=p){
                    b=true;
                    break;
                }
            }
        }
        if(b)
            cout<<n<<" "<<m<<endl;
        else
            cout<<-1<<endl;
    }
    return 0;
}