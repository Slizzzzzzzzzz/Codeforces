 #include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        vector<int> a(n);
        unordered_map<int,int> mp;
        for(int i=0 ; i<n ; i++){
            cin>>a[i];
            int x=a[i];
            mp[x]++;
        }
        sort(a.begin(),a.end());
        long long mx=0;
        for(int i=1 ; i<=m ; i++){
            long long curr=a.end()-lower_bound(a.begin(),a.end(),i);
            curr+=mp[2*i];
            mx=max(mx,curr);
        }
        cout<<mx<<endl;
    }
    return 0;
}