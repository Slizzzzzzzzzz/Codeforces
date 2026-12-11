#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t>0){
        int n;
        cin>>n;
        int a[n],b[n];
        for(int i=0 ; i<n ; i++){
            cin>>a[i];
        }
        for(int i=0 ; i<n ; i++){
            b[i]=n+1-a[i];
        }
        for(int i=0 ; i<n ; i++)
            cout<<b[i]<<" ";
        cout<<endl;
        t--;
    }
    return 0;
}   