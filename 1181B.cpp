#include <bits/stdc++.h>
using namespace std;

string add(string a, string b) {
    reverse(a.begin(), a.end());
    reverse(b.begin(), b.end());
    string res;
    int carry = 0;
    int n = max(a.size(), b.size());
    for (int i = 0; i < n; i++) {
        int x = (i < (int)a.size()) ? a[i] - '0' : 0;
        int y = (i < (int)b.size()) ? b[i] - '0' : 0;
        int sum = x + y + carry;
        res.push_back(char(sum % 10 + '0'));
        carry = sum / 10;
    }
    if (carry) res.push_back(char(carry + '0'));
    reverse(res.begin(), res.end());
    return res;
}

bool smaller(string a, string b) {
    if (a.size() != b.size())
        return a.size() < b.size();
    return a < b;
}

int main() {
    int n;
    cin >> n;
    string s;
    cin >> s;
    string ans = "";
    int mid = n / 2;
    for (int i = mid; i >= 1; i--) {
        if (s[i] != '0') {
            ans = add(s.substr(0, i), s.substr(i));
            break;
        }
    }
    for (int i = mid + 1; i < n; i++) {
        if (s[i] != '0') {
            string cur = add(s.substr(0, i), s.substr(i));
            if (ans.empty() || smaller(cur, ans))
                ans = cur;
            break;
        }
    }
    cout << ans << '\n';
}