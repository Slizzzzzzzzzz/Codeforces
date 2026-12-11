#include<iostream>
#include<string>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t>0){
        int n;
        cin>>n;
        string s;
        cin>>s;
        bool B;
        for(int i=0 ; i<n-2 ; i++){
            if(s[i]==s[i+1]&&s[i+1]==s[i+2]&&s[i]=='.'){
                B=true;
                break;}
            else
                B=false;
        }
        if(B==true)
            cout<<2<<endl;
        else{
            int x=0;
            for(int i=0; i<n ; i++){
                if(s[i]=='.')
                    x++;
            }
            cout<<x<<endl;
        }
        t--;
    }
    return 0;
}