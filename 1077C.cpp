#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<int> v(n);
    for(int i=0 ; i<n ; i++)
        cin>>v[i];
    int mx=*max_element(v.begin(),v.end());
    long long sum=accumulate(v.begin(),v.end(),0LL);
    vector<int> ans;
    int cntMax = count(v.begin(), v.end(), mx);
    for (int i = 0; i < n; i++) {
        if (cntMax == 1 && v[i] == mx)
            continue;
        if (v[i] == sum - 2 * mx)
            ans.push_back(i + 1);
    }
    if(cntMax==1){
        int second = INT_MIN;
        for (int x : v) {
            if (x != mx)
                second = max(second, x);
        }
        sum-=mx;
        if(second==sum-second)
            ans.push_back(find(v.begin(),v.end(),mx)-v.begin()+1);
    }
    cout<<ans.size()<<endl;
    for(int c: ans)
        cout<<c<<" ";
}