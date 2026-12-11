#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t>0){
        int a,b,c;
        cin>>a>>b>>c;
        if(a>b)
            cout<<"First"<<endl;
        else if(b>a)
            cout<<"Second"<<endl;
        else{
            if(c%2==1)
                cout<<"First"<<endl;
            else
                cout<<"Second"<<endl;
        }
        t--;
    }
    return 0;
}