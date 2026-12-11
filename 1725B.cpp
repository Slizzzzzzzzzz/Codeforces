#include<bits/stdc++.h>
using namespace std;

int main() {
        long long n,d;
        cin>>n>>d;
        vector<long long> p(n);
        for(long long i=0 ; i<n ; i++)
            cin>>p[i];
        sort(p.begin(),p.end());
        long long remove=0;
        long long ans=0;
        for(long long i=n-1 ; i>=0 ; i--){
            remove+=d/p[i];
            if(remove<=i)
                ans++;
            else
                break;
        }        
        cout<<ans<<endl;
        return 0;
}