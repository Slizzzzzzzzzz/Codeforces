#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        if(k==n-1){
            cout<<-1<<endl;
            continue;
        }
        int cnt0;
        if(n&1)
            cnt0=n/2+1;
        else    
            cnt0=n/2;
        int cnt1=n/2;
        string s="";
        if(k&1){
            for(int i=1 ; i<=k/2+1 ; i++){
                s.append("0");
            }
            for(int i=1 ; i<=k/2+2 ; i++){
                s.append("1");
            }
            for(int i=1 ; i<=n-(k+2) ; i++){
                if(i&1)
                    s.append("0");
                else
                    s.append("1");
            }
        }else{
            for(int i=1 ; i<=k/2+1 ; i++){
                s.append("0");
            }
            for(int i=1 ; i<=k/2+1 ; i++){
                s.append("1");
            }
            for(int i=1 ; i<=n-(k+2) ; i++){
                if(i&1)
                    s.append("0");
                else
                    s.append("1");
            }
        }
        cout<<s<<endl;
    }
    return 0;
}