#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        int idx=INT_MAX;
        for(int i=0 ; i<s.size() ; i++){
            if(s[i]>='5'){
                idx=i;
                break;
            }
        }
        if(idx==INT_MAX)
            cout<<s<<endl;
        else{
            int temp=idx;
            while(temp<s.size()){
                s[temp]='0';
                temp++;
            }
            idx--;
            while(s[idx]=='4'&&idx>=0){
                s[idx]='0';
                idx--;
            }
            if(idx<=-1)
                cout<<1;
            if(idx>=0)
                s[idx]++;
            cout<<s<<endl;
        }
    }
    return 0;
}