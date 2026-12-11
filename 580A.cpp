#include<bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin>>n;
    vector<int> a(n);
    for(int i=0 ; i<n ; i++)
        cin>>a[i];
    int curr=1,maxi=1;
    for(int i=0 ; i<n-1 ; i++){
        if(a[i]<=a[i+1])
            curr++;
        else
            curr=1;
        maxi=max(maxi,curr);
    }
    cout<<maxi;
    return 0;
}