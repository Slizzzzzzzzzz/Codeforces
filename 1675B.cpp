#include<iostream>
#include<algorithm>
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
        int x=0;
        bool k=true;
        for(int i=n-1 ; i>0 ; i--){
            if(a[i]==0){
                k=false;
                break;
            }
            if(a[i-1]>=a[i])
                while(a[i-1]>=a[i]){
                    a[i-1]/=2;
                    x++;
                    if(a[i-1]==0&&i!=1){
                        k=false;     
                        break;    
                    }             
                }
            if(!k)
                break;
        }
        if(k)
            cout<<x<<endl;
        else
            cout<<-1<<endl;
        t--;
        }
    return 0;
}   