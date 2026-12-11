#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t>0){
        long long n;
        cin>>n;
        int x=1;
        while(n%x==0)
            x++;
        cout<<x-1<<endl;
        t--;
    }
}