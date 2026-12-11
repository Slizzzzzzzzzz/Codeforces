#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        char c;
        cin>>n>>c;
        string s;
        cin>>s;
        bool ok=true;
        for(int i=0 ; i<n ; i++)
            if(s[i]!=c){
                ok=false; 
                break;
            }       
        if(ok){
            cout<<0<<endl;
            continue;
        }
        int pos=-1;
        for(int x=1; x<=n; x++) {
            bool good=true;
            for(int j=x; j<=n; j+=x) {
                if(s[j-1]!=c) {
                    good=false;
                    break;
                }
            }
            if(good){
                pos=x;
                break;
            }
        }
        if(pos!=-1) {
            cout<<1<<'\n';
            cout<<pos<<'\n';
        }else{
            cout<<2<<'\n';
            cout<<n<<' '<<n-1<<'\n';
        }
    }
    return 0;
}

