#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>

using namespace std;

void solve() {
    long long a, b, x;
    cin >> a >> b >> x;
    vector<long long> A;
    long long temp_a = a;
    while (temp_a > 0) {
        A.push_back(temp_a);
        temp_a /= x;
    }
    A.push_back(0);
    vector<long long> B;
    long long temp_b = b;
    while (temp_b > 0) {
        B.push_back(temp_b);
        temp_b /= x;
    }
    B.push_back(0);
    long long min_ops = -1;
    for (int i = 0; i < A.size(); ++i) {
        for (int j = 0; j < B.size(); ++j) {
            long long ops = i + j + abs(A[i] - B[j]);
            if (min_ops == -1 || ops < min_ops) {
                min_ops = ops;
            }
        }
    }
    cout << min_ops << "\n";
}

int main() {
    int t;
    cin>>t;
        while (t--) {
            solve();
        }
    return 0;
}