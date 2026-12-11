#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        long long a[n];
        for(int i=0 ; i<n ; i++)
            cin>>a[i];
        long long sum=0;
        for(int i=0 ; i<n ; i++)
            sum+=a[i];
        if(sum%2!=0)
            cout<<"YES"<<endl;
        else{
            int x=n*k;
            if(x%2==0)
                cout<<"YES"<<endl;
            else
                cout<<"NO"<<endl;
        }
    }
    return 0;
}   