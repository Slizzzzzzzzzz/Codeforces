#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<long long> h(n);
    for (int i = 0; i < n; ++i) {
        cin >> h[i];
    }
    for (int i = 0; i < n; ++i) {
        vector<long long> max_right(n, 0);
        vector<long long> max_left(n, 0);
        long long current_max = 0;
        for (int step = 1; step < n; ++step) {
            int partition_idx = (i + step - 1) % n;
            current_max = max(current_max, h[partition_idx]);
            int target_vessel = (i + step) % n;
            max_right[target_vessel] = current_max;
        }
        current_max = 0;
        for (int step = 1; step < n; ++step) {
            int partition_idx = (i - step + n) % n;
            current_max = max(current_max, h[partition_idx]);
            int target_vessel = (i - step + n) % n;
            max_left[target_vessel] = current_max;
        }
        long long total_volume = 0;
        for (int j = 0; j < n; ++j) {
            if (j != i) {
                total_volume += min(max_right[j], max_left[j]);
            }
        }
        cout << total_volume << (i == n - 1 ? "" : " ");
    }
    cout << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}