#include<bits/stdc++.h>
using namespace std;

int main() {
    int n,k;
    cin>>n>>k;
    vector<int> h;
    vector<int> pref(n+1,0);
    for(int i=0 ; i<n ; i++){
        int x;
        cin>>x;
        h.push_back(x);
    }
    for(int i=0 ; i<n ; i++)
        pref[i+1]=pref[i]+h[i];
    int min=INT_MAX;
    int idx=0;
    for(int i=0 ; i<=n-k ; i++)
        if(min>pref[k+i]-pref[i]){
            min=pref[k+i]-pref[i];
            idx=i;
        }
    cout<<idx+1<<endl;
    return 0;
}   