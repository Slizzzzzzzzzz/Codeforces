#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        int x=count(s.begin(),s.end(),'0');
        int y=count(s.begin(),s.end(),'1');
        int m=0,n=0;
        bool k=true;
        for(int i=0 ; i<s.size() ; i++){
            if(s[i]=='1')
                m++;
            else
                n++;
            if(m>min(x,y)||n>min(x,y)){
                k=false;
                break;
            }
        }
        if(!k)
            cout<<s.size()-m-n+1<<endl;
        else
            cout<<0<<endl;
    }
    return 0;
}   