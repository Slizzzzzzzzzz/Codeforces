#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int k;
        cin>>k;
        int x=0;
        bool b=false;
        for(int i=0 ; i<k ; i++){
            int p;
            cin>>p;
            if(p>=3)
                b=true;
            if(p>=2)    
                x++;
        }
        if(x>=2||b)
            cout<<"YES"<<endl;
        else
            cout<<"NO"<<endl;
    }
    return 0;
}