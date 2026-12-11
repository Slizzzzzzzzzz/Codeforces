#include<bits/stdc++.h>
using namespace std;

int main() {
    long long n,k;
    cin>>n>>k;
    if(k==1){
        cout<<n<<endl;
        return 0;
    }
    long long p=1;
    while(p<=n)
        p<<=1;
    cout<<p-1<<endl;
    return 0;
}