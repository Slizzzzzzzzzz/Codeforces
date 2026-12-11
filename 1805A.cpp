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
        int x=0,sum=0;
        for(int i=0 ; i<n ; i++)
            sum^=a[i];
        if(sum==0)
            cout<<0<<endl;
        else if(n%2==0)
                cout<<-1<<endl;
            else
                cout<<sum<<endl;
        t--;
    }
    return 0;
}   