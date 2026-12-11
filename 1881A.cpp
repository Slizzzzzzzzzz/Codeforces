#include<iostream>
#include<string>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t>0){
        int n,m;
        cin>>n>>m;
        string x,s;
        cin>>x;
        cin>>s;
        int y=0;
        if(s.length()<=x.length()){
            while(x.find(s)==string::npos&&x.length()<=125){
                y++;
                x.append(x);
            }
        }
        else{
            while(s.length()>x.length()){
                x.append(x);
                y++;
            }
            while(x.find(s)==string::npos&&x.length()<=125){
                y++;
                x.append(x);
            }
        }
        if(x.length()<=125)
            cout<<y<<endl;
        else
            cout<<-1<<endl;
        t--; 
    };
    return 0;
}