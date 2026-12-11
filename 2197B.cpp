#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin >> n;
        map<int, int> pos;
        for (int i = 0; i < n; ++i) {
            int a;
            cin >> a;
            pos[a] = i;
        }
        int lst = -1;
        bool k=true;
        vector<int> b(n);
        for (int i = 0; i < n; ++i) cin >> b[i];
        for (int i = 0; i < n; ++i) {
            if (lst > pos[b[i]]) {
                cout << "NO\n";
                k=false;
                break;
            }
            lst = pos[b[i]];
        }
        if(k)
            cout << "YES\n";
    }
    return 0;
}