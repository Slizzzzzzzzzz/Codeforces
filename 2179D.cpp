#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int U = (1 << n) - 1;
        cout << U << ' ';
        for (int k = n - 1; k >= 0; k--) {
            int start = (1 << k) - 1;
            int step = 1 << (k + 1);
            for (int x = start; x < U; x += step)
                cout << x << ' ';
        }
        cout << '\n';
    }
    return 0;
}