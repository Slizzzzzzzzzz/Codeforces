#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> pos(n + 1), a(n);
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        pos[x] = i;
    }
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        a[i] = pos[x];
    }
    int ans = 0;
    int mn = INT_MAX;
    for (int i = n - 1; i >= 0; i--) {
        if (a[i] > mn)
            ans++;
        mn = min(mn, a[i]);
    }
    cout << ans << '\n';
    return 0;
}