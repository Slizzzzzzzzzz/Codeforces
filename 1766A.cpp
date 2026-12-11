#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t>0){
        int n;
        cin>>n;
        int temp =n;
        int x=0;
        while(temp){
            x++;
            temp/=10;
        }
        while(n>10){
            n/=10;
        }
        cout<<(x-1)*9+n<<endl;
        t--;
    }
    return 0;
}   