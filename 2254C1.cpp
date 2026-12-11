#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string a,b;
        cin>>a>>b;
        int onea=0,oneb=0;
        int evena=0,evenb=0;
        for(int i=0 ; i<n ; i++){
            if(a[i]=='1'){
                onea++;
                if(i%2==0) 
                    evena++;
            }
            if(b[i]=='1'){
                oneb++;
                if(i%2==0) 
                    evenb++;
            }
        }
        if(onea==oneb&&evena==evenb){
            cout<<"YES"<<endl;
        }else
            cout<<"NO"<<endl;

    }
    return 0;
}