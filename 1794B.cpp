#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t>0){
        int n;
        cin>>n;
        int a[n];
        for(int i=0 ; i<n ; i++)
            cin>>a[i]; 
        for(int i=0 ; i<n; i++){
            if(a[i]==1)
                a[i]++;
            if(i>0)
            while(a[i]%a[i-1]==0)
                a[i]++;
        }
        for(int i=0 ; i<n ; i++)
            cout<<a[i]<<" ";
        cout<<endl;
        t--;
        }
    return 0;
}   