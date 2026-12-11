#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin >> n;
        vector<int> p(n+1);
        p[n] = 1;
        if(n==3)
        if (n % 2 == 0)
            p[1] = n;
        else
            p[1] = n - 1;
        for (int i = 2; i <= n - 1; i += 2) {
            p[i] = i + 1;
            p[i + 1] = i;
        }
        for (int i = 1; i <= n; i++)
            cout << p[i] << " ";
        cout << '\n';
    }
    return 0;
}