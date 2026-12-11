#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        long long t1=n;
        long long x=0;
        while(t1%2==0){
            x++;
            t1/=2;
        }
        if(1LL<<x==n)
            cout<<"NO"<<endl;
        else
            cout<<"YES"<<endl;
    }
    return 0;
}   