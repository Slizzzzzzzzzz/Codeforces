#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        string s;
        cin>>n>>s;
        unordered_set<char> st;
        long long ans=0;
        for (char c : s) {
            st.insert(c);
            ans+=st.size();
        }
        cout<<ans<<'\n';
    }

    return 0;
}

