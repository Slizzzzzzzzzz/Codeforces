#include<bits/stdc++.h>
using namespace std;

vector<long long> a,b;


bool can(long long turn,long long h){
    long long damage=0;
    for(int i=0 ; i<a.size() ; i++){
        long long k=(turn-1)/b[i]+1;
        damage+=k*a[i]; 
        if(damage>=h)
            return true;
    }
    return false;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,h;
        cin>>h>>n;
        a.resize(n);
        b.resize(n);
        for(int i=0 ; i<n ; i++)
            cin>>a[i];
        for(int i=0 ; i<n ; i++)
            cin>>b[i];
        long long lo=1,hi=4e10+1;
        while(hi>lo){
            long long mid=lo+ (hi-lo)/2;
            if(can(mid,h))
                hi=mid;
            else
                lo=mid+1;
        }
        cout<<lo<<endl;
    }
    return 0;
}