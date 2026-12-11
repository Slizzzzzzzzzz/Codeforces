#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,w;
        cin>>n>>w;
        vector<int> v(31,0);
        for(int i=0 ; i<n ; i++){
            int x;
            cin>>x;
            int p=0;
            while((1<<p)!=x)
                p++;
            v[p]++;
        }
        int ans=0;
        while (true) {
            int rem = w;
            bool used = false;
            for (int i = 30; i >= 0; i--) {
                while (v[i] && (1 << i) <= rem) {
                    rem -= (1 << i);
                    v[i]--;
                    used = true;
                }
            }
            if (!used)
                break;
            ans++;
        }
        cout << ans << '\n';
    }
    return 0;
}