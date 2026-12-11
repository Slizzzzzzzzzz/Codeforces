#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int power=0;
        while(n/2!=0){
            n/=2;
            power++;
        }
        cout<<(1<<power)-1<<endl;
    }
    return 0;
}