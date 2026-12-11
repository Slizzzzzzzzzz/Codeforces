#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t>0){
        int n;
        cin>>n;
        int a[n];
        for( int i=0 ; i<n ; i++)
            cin>>a[i];
        int x = 0;
        for( int i=0 ; i<n ; i++){
            if(a[i]%2!=0)
                x++;
        }
        if(x%2==0){
            cout<<"Yes"<<endl;
        }else 
            cout<<"No"<<endl;
        t--;
    }
    return 0;
}