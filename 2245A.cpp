#include <bits/stdc++.h>
using namespace std;

const int INF = 1e9;

int main() {
    int T;
    cin >> T;
    while(T--){
        int n,k;
        cin>>n>>k;
        string s;
        cin>>s;
        int ans=INF;
        for (int M=0 ; M<=n ; M++) {
            int L = n - M;
            vector<vector<int>> dp(n + 1, vector<int>(M + 1, INF));
            dp[0][0] = 0;
            for (int pos=0 ; pos<n ; pos++) {
                for (int r = 0; r <= min(pos, M); r++) {
                    if (dp[pos][r] == INF) continue;
                    if (r >= k) {
                        dp[pos + 1][r] = min(dp[pos + 1][r],
                                             dp[pos][r] + (s[pos] != 'L'));
                    }
                    if (r < M && pos - r <= L - k) {
                        dp[pos + 1][r + 1] = min(dp[pos + 1][r + 1],
                                                 dp[pos][r] + (s[pos] != 'R'));
                    }
                }
            }
            ans = min(ans, dp[n][M]);
        }
        if (ans==INF)
            cout <<-1 << '\n';
        else
            cout << ans <<'\n';
    }
    return 0;
}