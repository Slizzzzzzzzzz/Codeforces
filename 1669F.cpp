#include<bits/stdc++.h>
using namespace std;

int binarySearch(vector<int>& v, int target) {
    int low = 0;
    int high = v.size() - 1;
    while(low <= high) {
        int mid = low + (high - low) / 2;
        if(v[mid] == target)
            return mid;
        else if(v[mid] < target)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return -1;
}

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> v(n);
        for(int i=0 ; i<n ; i++)
            cin>>v[i];
        vector<int> pref(n+1);
        for(int i=0 ; i<n ; i++){
            pref[i+1]=pref[i]+v[i];
        }
        vector<int> suff(n);
        suff[n-1]=v[n-1];
        for(int i = n-2; i >= 0; i--) {
            suff[i] = suff[i+1] + v[i];
        }
        vector<int> ans;
        for(int i=0 ; i<n ; i++){
            if(binarySearch(pref,suff[i])==-1)
                continue;
            else if(binarySearch(pref,suff[i])-1<i)
                ans.push_back(n-i+binarySearch(pref,suff[i]));
        }
        if(ans.size()!=0)
            cout<<(*max_element(ans.begin(),ans.end()))<<endl;
        else
            cout<<0<<endl;
    }
    return 0;
}