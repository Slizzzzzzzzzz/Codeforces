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
        int k=a[0],x=0,y=0;
        for(int i=0 ; i<n ; i++)
            if(k==a[i])
                x++;
        for(int i=1 ; i<n ; i++)
            if(k!=a[i]){
                k=a[i];
                break;
            }
        for(int i=0 ; i<n ; i++)
            if(k==a[i])
                y++;
        if((x==y||x==y+1||x==y-1)&&(n==x+y||2*n==x+y))
            cout<<"Yes"<<endl;
        else
            cout<<"No"<<endl;
        t--;
    }
    return 0;
}