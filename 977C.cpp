#include<bits/stdc++.h>
using namespace std;

int main() {
    int n,k;
    cin>>n>>k;
    vector<int> v(n);
    for(int i=0 ; i<n ; i++)
        cin>>v[i];
    sort(v.begin(),v.end());
    if(k>=1)
        if(v[k-1]==v[k])
            cout<<-1;
        else
            cout<<v[k-1];
    if(k==0)
        if(v[k]==1)
            cout<<-1;
        else
            cout<<v[k]-1;
    return 0;
}