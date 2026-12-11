#include<iostream>
#include<vector>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,k;
        cin>>n>>k;
        vector<long long> a;
        for(long long i=0 ; i<n ; i++)
            cin>>a[i];
        long long p;
        cin>>p;
        p--;
        long long x=a[p];
        long long l=0,r=n-1;
        long long ans=0,y=0;
        while(l<p||r>p){
            y++;
            if(y%2!=0)
                x=a[p];
            else if(a[p]==0)
                    x=1;
                else
                    x=0;
            while(a[l]==x&&l<p)
                l++;
            while(a[r]==x&&r>p)
                r--;
            ans++;
        }

        cout<<ans<<endl;
    }
    return 0;
}   