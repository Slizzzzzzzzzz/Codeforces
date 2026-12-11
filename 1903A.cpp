#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t>0){
        int n,k;
        cin>>n>>k;
        int a[n];
        for(int i=0 ; i<n ; i++)
            cin>>a[i];
        if(k>=2)
            cout<<"YES"<<endl;
        else{
            bool x=true;
            for(int i=0 ; i<n-1 ; i++)
                if(a[i]>a[i+1]){
                    x=false;
                    break;
                }
            if(x)
                cout<<"YES"<<endl;
            else
                cout<<"NO"<<endl;
        }
        t--;
    }
    return 0;
}