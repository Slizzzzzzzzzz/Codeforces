#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t>0){
        int n,a,b;
        cin>>n>>a>>b;
        if(n==a&&a==b)
            cout<<"Yes"<<endl;
        else
        if((n-1>a+b))
            cout<<"Yes"<<endl;
        else
            cout<<"No"<<endl;
        t--;
    }
    return 0;
}   