#include<iostream>
#include<string>
using namespace std;

int main(){
    int n;
    cin>>n;
    while(n>0){
        string s,t;
        cin>>s>>t;
        int i=s.size()-1;
        int j=t.size()-1;
        while(i>=0&&j>=0)
            if(s[i]==t[j]){
                i--;
                j--;
            }else
                i-=2;
        if(j<0)
            cout<<"YES"<<endl;
        else
            cout<<"NO"<<endl;
        
        n--;
    }
    return 0;
}   