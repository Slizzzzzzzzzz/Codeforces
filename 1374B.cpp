#include<iostream>
using namespace std;

long long power3(long long n){
    long long res =1,base=3;
    while(n>0){
        if(n%2) 
            res*=base;
        base*=base;
        n/=2;
    }
    return res;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int t1=n,t2=n;
        int x=0,y=0;
        while(t1%3==0){
            x++;
            t1/=3;
        }
        while(t2%2==0){
            y++;
            t2/=2;
        }
        if(x>=y&&(n==(1LL<<y)*power3(x))){
            cout<<x-y+x<<endl;
        }else  
            cout<<-1<<endl;
    }
    return 0;
}   