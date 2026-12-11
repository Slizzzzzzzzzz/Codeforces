#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        int a[n*k];
        for(int i=0 ; i<n*k ; i++)
            cin>>a[i];
        long long sum=0;
        int x=n-(n-1)/2;
        int i=n*k-x;
        while(k--){
            sum+=a[i];
            i-=x;
        }
        cout<<sum<<endl;
    }
    return 0;
}   