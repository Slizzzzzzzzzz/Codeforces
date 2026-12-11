#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        for(int i=0 ; i<n ; i++)
            cin>>a[i];
        vector<long long> s(n-4);
        unordered_map<int,int> m;
        for(int i=0 ; i<n-4 ; i++){
            long long sum=a[i]+a[i+2]-a[i+4];
            s[i]=sum;
        }
        long long ans=0;
        for(int i=0 ; i<n-4 ; i++){
            int x=s[i];
            ans+=m[x];
            if(i>=2&&s[i-2]==x)
                ans--;
            if(i>=4&&s[i-4]==x)
                ans--;
            m[x]++;
        }
        cout<<ans<<endl;
    }
    return 0;
}