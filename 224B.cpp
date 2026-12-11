#include<bits/stdc++.h>
using namespace std;

int main() {
    int n,k;
    cin>>n>>k;
    vector<int>  a(n);
    for(int i=0 ; i<n ; i++)
        cin>>a[i];
     map<int,int> freq;
    int distinct=0;
    int r=-1;
    while(r+1<n&&distinct<k) {
        r++;
        if(freq[a[r]]==0)
            distinct++;
        freq[a[r]]++;
    }
    if(distinct<k) {
        cout<<"-1 -1\n";
        return 0;
    }
    int l=0;
    while(freq[a[l]]>1) {
        freq[a[l]]--;
        l++;
    }
    cout<<l+1<<" "<<r+1<<"\n";
    return 0;
}