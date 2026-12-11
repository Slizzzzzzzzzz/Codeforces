#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a;
        for(int i=0 ; i<n ; i++){
            int x;
            cin>>x;
            a.push_back(x);
        }
        int maxi=a[0];
        for(int i=0 ; i<n ; i++)
            if(maxi<a[i]){
                maxi=a[i];
            }
        int mini=a[0];
        for(int i=0 ; i<n ; i++)
            if(mini>a[i])
                mini=a[i];
        int ans=a[n-1] - a[0];
        for(int i=1 ; i<n ; i++)
            ans=max(ans,a[i-1]-a[i]);
        ans = max(ans,maxi-a[0]);
        ans = max(ans,a[n-1]-mini);
        cout<<ans<<endl;
        }
    return 0;
}   