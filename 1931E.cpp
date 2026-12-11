#include <bits/stdc++.h>
using namespace std;

int digits(long long x){
    int cnt = 0;
    while (x) {
        cnt++;
        x /= 10;
    }
    return cnt;
}

int trailingZeros(long long x){
    int cnt = 0;
    while (x % 10 == 0) {2231
        cnt++;
        x /= 10;
    }
    return cnt;
}

int main() {
    int T;
    cin >> T;
    while (T--) {
        int n, m;
        cin>>n>>m;
        vector<int> z;
        int total = 0;
        for (int i = 0; i < n; i++) {
            long long x;
            cin >> x;
            total += digits(x);
            z.push_back(trailingZeros(x));
        }
        sort(z.rbegin(),z.rend());
        int removed = 0;
        for (int i=0 ; i<n ; i+=2)
            removed+=z[i];
        total-=removed;
        if (total>=m+1)
            cout<<"Sasha"<<endl;
        else
            cout<<"Anna"<<endl;
    }
}