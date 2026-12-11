#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t>0){
        int a[7];
        for( int i=0 ;i<7 ; i++){
            cin>>a[i];
        }
        int max=a[0];
        for(int i=0 ; i<7 ; i++)
            if(max<a[i])
                max=a[i];
        int sum=0;
        for(int i=0 ; i<7 ; i++)
            sum-=a[i];
        sum+=2*max;
        cout<<sum<<endl;    
        t--;
        }
    return 0;
}   