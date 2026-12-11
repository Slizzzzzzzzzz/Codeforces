#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        long long k;
        cin>>n>>k;
        vector<int> a(n);
        for(int i=0 ; i<n ; i++)
            cin>>a[i];
        vector<int> freq(n+1,0);
        for(int i=0 ; i<n ; i++)
            freq[a[i]]++;
        vector<int> pref(n+1);
        for(int i=1 ; i<=n ; i++)
            pref[i]=pref[i-1]+freq[i];
        int ans=1;
        for(int g=1 ; g<=n ; g++){
                int good=n-pref[min(n,4*g-1)];
                good+=freq[g];
                if(2*g<=n)
                    good+=freq[2*g];
                if(3*g<=n)
                    good+=freq[3*g];
                if(good>=n-k)
                    ans=g;
        }
        cout<<ans<<endl;
    }
}