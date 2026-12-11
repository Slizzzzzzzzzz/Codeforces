#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        long long n,k,b,s;
        cin>>n >>k >> b >> s;

        long long mn=b*k;
        long long mx= b*k + n*(k-1);

        if(s<mn||s>mx) {
            cout<<-1<<endl;
            continue;
        }

        vector<long long> a(n,0);
        a[0]=mn;
        s-=mn;

        for(int i=0;i<n;i++) {
            long long add=min(s,k-1);
            a[i]+=add;
            s-=add;
        }

        for(auto v: a) cout<<v<<" ";
        cout<<endl;
    }
}