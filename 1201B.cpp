#include<bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin>>n;
    vector<int> a(n);
    for(int i=0 ; i<n ; i++)
        cin>>a[i];
    long long sum=0;
    for(int i=0 ; i<n ; i++)
        sum+=a[i];
    int mx=*max_element(a.begin(),a.end());
    if(sum%2==0&&2*mx<=sum)
        cout<<"YES"<<endl;
    else
        cout<<"NO"<<endl;
    return 0;
}