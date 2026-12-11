#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t>0){
        int x;
        cin>>x;
        if(x!=67)
            cout<<x+1<<endl;
        else
            cout<<67<<endl;
        t--;
        }
    return 0;
}   