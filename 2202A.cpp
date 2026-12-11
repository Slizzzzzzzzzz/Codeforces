#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t>0){
        int x,y;
        cin>>x>>y;
        y=abs(y);
        if(2*y<=x&&(x-2*y)!=1)
            cout<<"YES"<<endl;
        else
            cout<<"NO"<<endl;
        t--;
    }
    return 0;
}   