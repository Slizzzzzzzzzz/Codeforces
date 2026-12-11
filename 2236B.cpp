#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        string s;
        cin>>s;
        int seg=n/k;
        bool b=true;
        for(int i=0 ; i<k ; i++){
            int p=i;
            int cnt=0;
            while(p<n){
                if(s[p]=='1')
                    cnt++;
                p+=k;
            }
            if(cnt%2!=0){
                b=false;
                break;
            }
        }
        if(b)
            cout<<"YES"<<endl;
        else
            cout<<"NO"<<endl;
    }
    return 0;
}