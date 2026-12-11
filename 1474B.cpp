#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<bool> isprime(1e6+1,true);
    isprime[0]=false;
    isprime[1]=false;
    for(int i=2 ; i*i<=1e6 ; i++) {
        if(isprime[i]){
            for(int j=i*i ; j<=1e6 ; j+=i) {
                isprime[j] = false;
            }
        }
    }
    vector<int> prime;
    for(int i=2 ; i<1e6+1 ; i++){
        if(isprime[i])
            prime.push_back(i);
    }
    int t;
    cin>>t;
    while(t--){
        int d;
        cin>>d;
        int x=*lower_bound(prime.begin(),prime.end(),d+1);
        int y=*lower_bound(prime.begin(),prime.end(),d+x);
        cout<<1LL*x*y<<endl;
    }   
    return 0;
}