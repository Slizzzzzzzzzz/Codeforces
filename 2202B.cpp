#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        string s;
        cin>>n;
        cin>>s;
        bool ok=true;
        if((n&1)){
            if(s[0]=='b'){
                cout<<"NO"<<endl;
            }else{
                for(int i=1 ; i<n ; i+=2){
                    if(s[i]!='?'&&s[i+1]!='?'&&s[i]==s[i+1]){
                        ok=false;
                        break;
                    }
                }
                cout<<(ok?"YES":"NO")<<endl;
            }
        }else{
            for(int i=0 ; i<n ; i+=2){
                    if(s[i]!='?'&&s[i+1]!='?'&&s[i]==s[i+1]){
                        ok=false;
                        break;
                    }
                }
            cout<<(ok?"YES":"NO")<<endl;
        }
    }
    return 0;
}