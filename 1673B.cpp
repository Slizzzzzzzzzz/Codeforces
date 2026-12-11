#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        vector<int> hsh(26,0);
        for(char c: s)
            hsh[c-'a']++;
        bool b=true;
        int p=0;
        for(int i=0 ; i<26 ; i++){
            if(hsh[i]>=1)
                p++;
        }  
        for(int i=p; i<s.size(); i++){
            if(s[i] != s[i - p]) {
                b = false;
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