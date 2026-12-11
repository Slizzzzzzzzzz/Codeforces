#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t>0){
        int n;
        cin>>n;
        int a[3*n];
        int x=1,y=n+1;
        for(int i=0 ; i<n ; i++){
            a[3*i]=x++;
            a[3*i+1]=y++;
            a[3*i+2]=y++;
        }
        for(int i=0 ; i<3*n ; i++)
            cout<<a[i]<<" ";
        cout<<endl;
        t--;
        }
    return 0;
}   