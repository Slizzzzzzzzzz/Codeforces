#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int p,q;
        cin>>p>>q;
        if(p==q-2){
            cout<<1<<" "<<q-1<<endl;
        }else{ 
            if((p+2*q-2)%5==0)
                cout<<2<<" "<<(p+2*q-2)/5<<endl;
            else
                cout<<-1<<endl;
        }
    }
    return 0;
}