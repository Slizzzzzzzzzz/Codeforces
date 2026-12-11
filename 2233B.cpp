#include <bits/stdc++.h>
using namespace std;

int n;
vector<int> arr;          
vector<int> cnt;          
vector<vector<int>> pos;  

bool valid(int x) {
    auto& p = pos[x];
    int k = p.size();
    if (k < 2) return true;
    vector<int> gaps;
    for (int i = 1; i < k; i++) gaps.push_back(p[i] - p[i-1]);
    for (int i = 0; i < gaps.size(); i++)
        for (int j = i+1; j < gaps.size(); j++)
            if (gaps[i] == gaps[j]) return false;
    return true;
}

bool solve(int idx) {
    if (idx == 4*n) {
        for (int x = 1; x <= n; x++)
            if (cnt[x] != 4) return false;
        return true;
    }
    if (arr[idx] != 0) return solve(idx+1);
    
    for (int x = 1; x <= n; x++) {
        if (cnt[x] == 4) continue;
        arr[idx] = x;
        cnt[x]++;
        pos[x].push_back(idx);
        if (valid(x) && solve(idx+1)) return true;
        arr[idx] = 0;
        cnt[x]--;
        pos[x].pop_back();
    }
    return false;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        cin >> n;
        arr.assign(4*n, 0);
        cnt.assign(n+1, 0);
        pos.assign(n+1, vector<int>());
        if (solve(0)) {
            for (int i = 0; i < 4*n; i++) {
                cout << arr[i];
                if (i+1 < 4*n) cout << " ";
            }
            cout << "\n";
        } else {
            cout << "-1\n";
        }
    }
    return 0;
}