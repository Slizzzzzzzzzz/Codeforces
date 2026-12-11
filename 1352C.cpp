#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        long long n, k;
        cin >> n >> k;
        long long q = (k - 1) / (n - 1);
        long long r=(k-1)%(n-1);
        cout <<q*n+r+1<< '\n';
    }
    return 0;
}
