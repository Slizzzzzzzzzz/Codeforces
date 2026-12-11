#include<iostream>
#include<algorithm>
using namespace std;

int gcd(int a, int b){
    while(b != 0){
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int main(){
    int t;
    cin>>t;
    while(t>0){
        int n;
        cin>>n;
        int a[n];
        for(int i=0 ; i<n ; i++)
            cin>>a[i]; 
        int k=0;
        for(int i=0 ; i<n ; i++){
            k=gcd(k,abs(a[i]-i-1));
        }
        cout<<k<<endl;
        t--;
        }
    return 0;
}   