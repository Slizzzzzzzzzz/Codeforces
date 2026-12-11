#include<bits/stdc++.h>
using namespace std;

int main() {
    int n;;
    cin>>n;
    int k=n/2;
    if(n&1)
        cout<<2*(k+1)*(k+2)<<endl;
    else
        cout<<(k+1)*(k+1)<<endl;
    return 0;
}