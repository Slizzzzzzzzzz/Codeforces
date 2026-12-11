#include<bits/stdc++.h>
using namespace std;

int main() {
    int w,h,d;
    cin>>w>>h>>d;
    int n;
    cin>>n;
    int w1,h1,d1;
    w1=__gcd(n,w);
    n/=w1;
    h1=__gcd(n,h);
    n/=h1;
    d1=__gcd(n,d);
    n/=d1;
    if(n==1)
        cout<<w1-1<<" "<<h1-1<<" "<<d1-1<<endl;
    else
        cout<<-1<<endl;
    return 0;
}