#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin>>T;
    while(T--){
        int n;
        cin>>n;
        vector<int> cnt(31, 0);
        for(int i = 0; i < n; i++){
            int x;
            cin >> x;
            for (int b=0 ; b<31; b++) {
                if(x&(1<<b))
                    cnt[b]++;
            }
        }
        int g=0;
        for(int x : cnt)
            g=__gcd(g,x);
        if(g==0){
            for(int k = 1; k <= n; k++)
                cout<<k<<" ";
            cout<<'\n';
            continue;
        }
        for (int k=1 ; k<=n ;k++) {
            if (g % k == 0)
                cout << k << " ";
        }
        cout << '\n';
    }
    return 0;
}