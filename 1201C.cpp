#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    long long k;
    cin >> n >> k;
    vector<long long> v(n);
    for(int i = 0; i < n; i++)
        cin >> v[i];
    sort(v.begin(), v.end());
    int m =n/2;
    long long cur=v[m];
    long long cnt=1;
    for(int i=m+1; i < n; i++) {
        long long gap = v[i] - cur;
        long long need = gap * cnt;
        if(need <= k) {
            k -= need;
            cur = v[i];
            cnt++;
        }
        else {
            cur+=k/cnt;
            cout << cur << '\n';
            return 0;
        }
    }
    cur+=k/cnt;
    cout<<cur<<'\n';
    return 0;
}