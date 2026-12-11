#include<bits/stdc++.h>
using namespace std;

const int mod=998244353;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        bool b=true;
        long long ans=1;
        for (int parity=0 ; parity<2 ; parity++) {
            int ways=0;
            for (int first=0 ; first<=1 ; first++) {
                bool ok=true;
                for (int i=parity ; i<n ; i+=2) {
                    int expected=first^((i-parity)/2%2);
                    if(s[i]!='?'&&s[i]-'0'!=expected) {
                        ok=false;
                        break;
                    }
                }
                if(ok)
                    ways++;
            }
            ans=ans*ways%mod;
        }
        cout<<ans<<endl;
    }
    return 0;
}