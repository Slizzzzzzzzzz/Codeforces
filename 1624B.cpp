#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t>0){
        int a,b,c;
        cin>>a>>b>>c;
        int x,y,z;
        x=2*b-c;
        z=2*b-a;
        bool k=false;
        if(x>0&&x%a==0)
            k=true;
        if((a+c)%2==0){
            y=(a+c)/2;
            if(y>0&&y%b==0)
                k=true;
        }
        if(z>0&&z%c==0)
            k=true;
        if(k)
            cout<<"YES"<<endl;
        else
            cout<<"NO"<<endl;
        t--;
        }
    return 0;
}   