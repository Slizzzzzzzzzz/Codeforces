#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        if(n&1){
            cout<<"NO"<<endl;
            continue;
        }
        bool b=true;
        for(int i=0 ; i<n-1 ; i++){
            if(s[i]==s[i+1]){
                b=false;
                break;
            }
        }
        cout<<(!b?"YES":"NO")<<endl;
    }
    return 0;
}