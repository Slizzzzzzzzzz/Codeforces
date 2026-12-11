#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t>0){
        int n,x;
        cin>>n>>x;
        int a[n];
        for(int i=0 ; i<n ; i++)
            cin>>a[i];
        int max=a[0];
        for(int i=0;i<n-1;i++){
            if(max<(a[i+1]-a[i]))
                max=(a[i+1]-a[i]);
        }
        if(max<2*(x-a[n-1]))
            max=2*(x-a[n-1]);
        cout<<max<<endl;
        t--;
    }
    return 0;
}