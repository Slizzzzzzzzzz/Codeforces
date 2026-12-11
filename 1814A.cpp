#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t>0){
        long long n,k;
        cin>>n>>k;
        if(n%2==0)
            cout<<"YES"<<endl;
        else{
            if(k%2!=0)
            cout<<"YES"<<endl;
            else
            cout<<"NO"<<endl;  
        }
        t--;
    }
    return 0;
}   