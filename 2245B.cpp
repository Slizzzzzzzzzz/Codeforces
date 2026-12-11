#include<bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    long long c;
    cin>>n>>c;
    vector<long long> a(n);
    long long base_score=0;
    for (int i=0 ; i<n  ; ++i) {
        cin >> a[i];
        base_score += a[i] - c;
    }
    reverse(a.begin(),a.end());
    sort(a.begin(),a.end());
    long long max_score=base_score;
    for (int i = 0 ; i<n/2 ; ++i) {
        if (a[i] <c) {
            max_score += (c - a[i]);
        } else {
            break;
        }
    }
    cout << max_score << "\n";
}

int main() {
    int t;
    cin>>t;
        while(t--){
            solve();
        }
    return 0;
}