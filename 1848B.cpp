#include<bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;
    while(T--) {
        int n, k;
        cin >> n >> k;
        vector<vector<int>> pos(k + 1);
        for(int i = 1; i <= n; i++) {
            int x;
            cin >> x;
            pos[x].push_back(i);
        }
        int ans = 1e9;
        for(int color = 1; color <= k; color++) {
            vector<int> gaps;
            int last = 0;
            for(int p : pos[color]) {
                gaps.push_back(p - last - 1);
                last = p;
            }
            gaps.push_back(n - last);
            int mx1 = 0, mx2 = 0;
            for(int g : gaps) {
                if(g >= mx1) {
                    mx2 = mx1;
                    mx1 = g;
                }
                else if(g > mx2) {
                    mx2 = g;
                }
            }
            ans = min(ans, max(mx2, mx1 / 2));
        }
        cout << ans << '\n';
    }
    return 0;
}