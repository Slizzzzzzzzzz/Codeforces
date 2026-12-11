#include<bits/stdc++.h>
using namespace std;

int main() {
    int n,m,k;
    cin>>n>>m>>k;
    vector<int> a(n);
    for(int i=0 ; i<n ; i++)
        cin>>a[i];
    int x=n-k;
    int ans=a[n-1]-a[0]+1;;
    vector<int> gap(n-1);
    for(int i=0 ; i<n-1 ; i++)
        gap[i]=a[i+1]-a[i]-1;
    sort(gap.rbegin(),gap.rend());
    for(int i=0 ; i<k-1 ; i++)
        ans-=gap[i];
    cout<<ans<<endl;
    return 0;
}