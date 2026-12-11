#include<iostream>
#include<string>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        int x=1e9,y=1e9;
        for( int i=s.size()-1 ; i>=0 ; i--){
            if(s[i]=='0'){
                int cnt=s.size()-1-i;
                int temp=0;
                for(int j=i-1 ; j>=0 ; j--){
                    if(s[j]=='0'||s[j]=='5'){
                        x=min(x,cnt+temp);
                        break;
                    }else
                        temp++;
                }
            }
        }
         for( int i=s.size()-1 ; i>=0 ; i--){
            if(s[i]=='5'){
                int cnt=s.size()-1-i;
                int temp=0;
                for(int j=i-1 ; j>=0 ; j--){
                    if(s[j]=='2'||s[j]=='7'){
                        y=min(y,cnt+temp);
                        break;
                    }else
                        temp++;
                }
            }
        }
        cout<<min(x,y)<<endl;
    }
    return 0;
}   