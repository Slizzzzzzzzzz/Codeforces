#include<iostream>
#include<cmath>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        long long a,b;
        cin>>a>>b;
        long long x=abs(a-b);
        if(x==0)
            cout<<0<<" "<<0<<endl;
        else
        if(a%x>x/2)
            cout<<x<<" "<<x-a%x<<endl;
        else
            cout<<x<<" "<<a%x<<endl;        
    }
    return 0;
}   