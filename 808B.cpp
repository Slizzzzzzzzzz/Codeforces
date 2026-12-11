#include<bits/stdc++.h>
using namespace std;

int main() {
    int n,k;
    cin>>n>>k;
    vector<int> a(n);
    for(int i=0 ; i<n ;i++)
        cin>>a[i];
    long long window = 0;
    for (int i = 0; i < k; i++)
        window += a[i];
    long double total = window;
    for (int i = k; i < n; i++) {
        window += a[i];
        window -= a[i - k];
        total += window;
    }
    cout<<fixed<<setprecision(10)<<total/(n-k+1)<<endl;
    return 0;
}