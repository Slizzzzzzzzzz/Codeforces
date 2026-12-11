#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int a[n];
        for(int i=0 ; i<n ; i++)
            cin>>a[i];
        bool k=false;
        int x;
        for(int i=0 ; i<n-2 ; i++){
            x=i+1;
            if(a[i]<a[i+1]&&a[i+1]>a[i+2]){
                k=true;
                break;
            }
        }
        if(k){
            cout<<"YES"<<endl;
            cout<<x<<" "<<x+1<<" "<<x+2<<endl;
        }else
            cout<<"NO"<<endl;
        }
    return 0;
}   