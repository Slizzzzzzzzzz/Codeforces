#include<iostream>
#include<string>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        int n=s.size();
        if((s[0]=='a'&&s[n-1]=='a')||(s[0]=='b'&&s[n-1]=='b'))
            cout<<s<<endl;
        else{
            s[0]='a';
            s[n-1]='a';
            cout<<s<<endl;
        }
        }
    return 0;
}   