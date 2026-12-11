#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        int one=INT_MAX,zero=INT_MAX;
        for(int i=0 ; i<s.size() ; i++){
            if(s[i]=='1')
                one=i;
            if(s[i]=='0'){
                zero=i;
                break;
            }
        }
        if(one==INT_MAX){
            if(zero==INT_MAX)
                cout<<s.size()<<endl;
            else
                cout<<zero+1<<endl;
        }else{
            if(zero==INT_MAX)
                cout<<s.size()-one<<endl;
            else
                cout<<zero-one+1<<endl;
        }
    }
    return 0;
}