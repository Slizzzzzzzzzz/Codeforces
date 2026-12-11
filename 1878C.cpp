#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t>0){
        long long n,k,x;
        cin>>n>>k>>x;
        long long least=k*(k+1)/2,max=k*(2*n-k+1)/2;
        if(least<=x&&max>=x)
            cout<<"YES"<<endl;
        else
            cout<<"NO"<<endl;
        t--;
    }
    return 0;
}   