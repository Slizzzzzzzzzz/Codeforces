#include<iostream>
#include<algorithm>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t>0){
        long long n,q;
        cin>>n>>q;
        long long a[n];
        for(int i=0 ; i<n ; i++)
            cin>>a[i];
        long long pref[n+1];
        pref[0]=0;
        for(int i=1 ; i<=n ; i++){
            pref[i]=pref[i-1]+a[i-1];
        }
        while(q>0){
            long long l,r,k;
            cin>>l>>r>>k;
            long long sum=pref[n]-(pref[r]-pref[l-1])+(r-l+1)*k;
            if(sum%2==0)
                cout<<"NO"<<endl;
            else
                cout<<"YES"<<endl;
            q--;
            }
        t--;
    }
    return 0;
}   