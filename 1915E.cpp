#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;
    while (T--) {
        int n;
        cin >> n;
        long long pref = 0;
        set<long long> st;
        st.insert(0);
        bool ok = false;
        for (int i = 0; i < n; i++) {
            long long x;
            cin >> x;
            if (i & 1)
                pref -= x;
            else
                pref += x;
            if (st.count(pref))
                ok = true;
            st.insert(pref);
        }
        cout << (ok ? "YES" : "NO") << '\n';
    }
    return 0;
}