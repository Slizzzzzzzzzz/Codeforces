#include<iostream>
using namespace std;

int main(){
    int M,N;
    cin>>M>>N;
    int x=M/2;
    x*=N;
    if(M%2!=0){
        x+=N/2;
    }
    cout<<x;
    return 0;
}