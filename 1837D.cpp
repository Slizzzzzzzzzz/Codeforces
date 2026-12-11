#include <bits/stdc++.h>
using namespace std;

int main(){
    int T;
    cin>>T;
    while(T--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        int bal=0;
        int mn=0,mx=0;
        for(char c : s){
            bal+=(c == '(' ? 1 : -1);
            mn=min(mn, bal);
            mx=max(mx, bal);
        }
        if(bal!=0){
            cout << -1 << '\n';
            continue;
        }
        if(mn >= 0 || mx <= 0){
            cout << 1 << '\n';
            for(int i = 0; i < n; i++)
                cout << 1 << " ";
            cout << '\n';
            continue;
        }
        vector<int> ans(n);
        bal = 0;
        int start = 0;
        for(int i = 0; i < n; i++){
            bal += (s[i] == '(' ? 1 : -1);
            if(bal == 0){
                int color = (s[start] == '(' ? 1 : 2);
                for(int j = start; j <= i; j++)
                    ans[j] = color;
                start = i + 1;
            }
        }
        cout << 2 << '\n';
        for(int x : ans)
            cout << x << " ";
        cout << '\n';
    }
}