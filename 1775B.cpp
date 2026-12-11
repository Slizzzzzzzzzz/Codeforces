#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;
    while (T--) {
        int n;
        cin >> n;
        vector<vector<int>> a(n);
        map<int, int> freq;
        for (int i = 0; i < n; i++) {
            int k;
            cin >> k;
            a[i].resize(k);
            for (int j = 0; j < k; j++) {
                cin >> a[i][j];
                freq[a[i][j]]++;
            }
        }
        bool ok = false;
        for (int i = 0; i < n; i++) {
            bool good = true;
            for (int x : a[i]) {
                if (freq[x] == 1) {
                    good = false;
                    break;
                }
            }
            if (good) {
                ok = true;
                break;
            }
        }
        cout << (ok ? "YES" : "NO") << '\n';
    }
    return 0;
}