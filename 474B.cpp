#include <bits/stdc++.h>
using namespace std;

int lower_bound(vector<int> &v , int element){
    int low=0;
    int high=v.size()-1;
    int mid;
    while(high-low>1){
        mid=(low+high)/2;
        if(v[mid]<element)
            low=mid+1;
        else
            high=mid;
    }
    if(v[low]>=element)
        return low;
    if(v[high]>=element)
        return high; 
    return -1;
}

int main() {
    int n;
    cin>>n;
    vector<int> v(n);
    for(int i=0 ; i<n  ;i++)
        cin>>v[i];
    vector<int> pref(n+1,0);
    for(int i=0 ; i<n ; i++)
        pref[i+1]=pref[i]+v[i];
    int m;
    cin>>m;
    while(m--){
        int q;
        cin>>q;
        cout<<lower_bound(pref,q)<<endl;
    }
    return 0;
}
