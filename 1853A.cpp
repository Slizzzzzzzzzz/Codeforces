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
        bool b=true;
        for( int i=0 ; i<n-1 ; i++){
            if(a[i]>a[i+1]){
                b=false;
                break;
            }
        }
        if(b){
            int min=a[1]-a[0];
            for( int i=0 ; i<n-1 ; i++){
                if(min>a[i+1]-a[i]){
                    min=a[i+1]-a[i];
                }
            }
            cout<<min/2+1<<endl;
        }else   
            cout<<0<<endl;
        t--;
    }
    return 0;
}