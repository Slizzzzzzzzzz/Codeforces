#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,x,y,z;
        cin>>n>>x>>y>>z;  
        long long noAI = (n + x + y - 1) / (x + y);
        long long ai;
        if(z * x >= n) {
            ai = (n + x - 1) / x;
        }
        else {
            long long rem = n - z * x;
            ai = z + (rem + x + 10*y - 1) / (x + 10*y);
        }
        cout << min(noAI, ai) << '\n';
    }
    return 0;
}