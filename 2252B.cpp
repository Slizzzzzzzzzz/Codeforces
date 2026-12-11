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
        int c0=0,c1=0,c2=0,c3=0;
        for(int i=1 ; i<n ; i++){
            if(s[i]=='0')
                    c3++;
                else
                    c2++;
            if(s[i]==s[i-1])
                if(s[i]=='0')
                    c0++;
                else
                    c1++;
        }
        if(n==1){
            cout<<0<<endl;
            continue;
        }
        if(c0>c1){
            int x=0;
            if(s[0]=='1')
                x++;
            if(s[n-1]=='1')
                x++;
            if(c0>c1+x+1){
                cout<<-1<<endl;
                continue;
            }
            if(c0-c1==1)
                cout<<c1+c0<<endl;
            else if(c0-c1==2)
                cout<<c1+c0+1<<endl;
            else
                cout<<c1+c0+2<<endl;
        }
        if(c1>c0){
            int y=0;
            if(s[0]=='0')
                y++;
            if(s[n-1]=='0')
                y++;
            if(c1>c0+y+1){
                cout<<-1<<endl;
                continue;
            }
            if(c1-c0==1)
                cout<<c1+c0<<endl;
            else if(c1-c0==2)
                cout<<c1+c0+1<<endl;
            else
                cout<<c1+c0+2<<endl;
        }
        if(c0==c1){
            cout<<c0+c1<<endl;
        }
    }
    return 0;
}