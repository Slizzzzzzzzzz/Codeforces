#include<bits/stdc++.h>
using namespace std;

bool perfectSquare(long long x) {
    long long r = sqrt(x);
    return r * r == x;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        bool ok = false;
        if (n % 2 == 0 && perfectSquare(n / 2))
            ok = true;
        if (n % 4 == 0 && perfectSquare(n / 4))
            ok = true;
        cout << (ok ? "YES" : "NO") << '\n';
    }
    return 0;
}   