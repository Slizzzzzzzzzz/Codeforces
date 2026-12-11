#include<iostream>
#include<algorithm>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t>0){
        long long n;
        cin>>n;
        long long x,y;
        if(n%2==0&&n>=4){
            x=n%6==0?n/6:n/6+1;
            y=n/4;
            cout<<x<<" "<<y<<endl;
        }else
            cout<<-1<<endl;     
        t--;
        }
    return 0;
}   