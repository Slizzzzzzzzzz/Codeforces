#include<iostream>
#include<algorithm>
#include<string>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        int x=min(count(s.begin(),s.end(),'0'),count(s.begin(),s.end(),'1'));
        if(x%2==0)
            cout<<"NET"<<endl;
        else
            cout<<"DA"<<endl;
    }
    return 0;
}   