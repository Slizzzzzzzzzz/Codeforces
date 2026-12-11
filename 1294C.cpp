#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int a = -1, b = -1, c = -1;
        int x = n;
        for (int i = 2; i * i <= x; i++) {
            if (x % i == 0) {
                a = i;
                x /= i;
                break;
            }
        }
        if (a != -1){
            for (int i = 2; i * i <= x; i++) {
                if (x % i == 0 && i != a) {
                    b = i;
                    x /= i;
                    break;
                }
            }
        }
        c = x;
        if (a != -1 && b != -1 && c != a && c != b && c > 1) {
            cout << "YES\n";
            cout << a << " " << b << " " << c << "\n";
        }else{
            cout << "NO\n";
        }
    }
    return 0;
}