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
        int a=0,b=0;
        for(int i=0 ; i<n ; i++){
            if(s[i]=='(')
                a++;
            else
                b++;
        }
        if(a==b)
            cout<<"YES"<<endl;
        else
            cout<<"NO"<<endl;
    }
    return 0;
}