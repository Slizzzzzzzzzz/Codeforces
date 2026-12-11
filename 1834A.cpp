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
        int x=0,y,k=0;
        for(int i=0 ; i<n ; i++)
            if(a[i]==1)
                x++;
        y=n-x;
        while(y>x){
            y--;
            x++;
            k++;
        }

        if(y%2!=0)
            k++;

        cout<<k<<endl;
        t--;
    }
    return 0;
}   