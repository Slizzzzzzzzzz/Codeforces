#include<bits/stdc++.h>
using namespace std;

int main(){
    string s;
    cin>>s;
    vector<int> hsh(26);
    for(int i=0 ; i<s.size() ; i++)
        hsh[s[i]-'a']++;
    int odd=0;
    for(int i=0 ; i<26 ; i++){
        if(hsh[i]&2!=0)
            odd++;
    }
    if(odd<=1)
        cout<<"First"<<endl;
    else{
        if(odd%2==0)
            cout<<"Second"<<endl;
        else
            cout<<"First"<<endl;
    }
    return 0;
}   