#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;
    while (T--) {
        int n;
        cin >> n;
        vector<long long> a(n), b(n);
        for (int i = 0; i < n; i++) cin >> a[i];
        for (int i = 0; i < n; i++) cin >> b[i];
        long long y = 0;
        bool ok = true;
        for (int i = 0; i < n - 1; i++) {
            y += (b[i] - a[i]);
            if (y < 0) {
                ok = false;
                break;
            }
        }
        if (ok) {
            long long last = b[n - 1] - a[n - 1];
            if (y < -last) ok = false;
        }
        cout<<(ok?"YES":"NO")<<'\n';
    }
    return 0;
}