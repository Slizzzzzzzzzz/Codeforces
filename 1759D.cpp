#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        long long n,m;
        cin>>n>>m;
        int c2=0,c5=0;
        int temp=n;
        while(temp%2==0){
            temp/=2;
            c2++;
        }
        temp=n;
        while(temp%5==0){
            temp/=5;
            c5++;
        }
        long long k=1;
        if(c2>c5){
            int x=c2-c5;
            while(x&&k<=m){
                k*=5;
                x--;
            }
            if(k>m)
                k/=5;
        }else{
            int x=c5-c2;
            while(x&&k<=m){
                k*=2;
                x--;
            }
            if(k>m)
                k/=2;
        }
        while(k*10<=m){
            k*=10;
        }
        k*=(m/k);
        cout<<1LL*n*k<<endl;
    }
    return 0;
}