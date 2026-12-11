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
        int x=0;
        for(int i=0 ; i<n ; i++)
            if(a[i]==2)
                x++;
        if(x%2==0){
            int y=0,k=0;
            for(int i=0 ; i<n ; i++){
                k++;
                if(a[i]==2)
                    y++;
                if(y==x/2)
                    break;
            }
            cout<<k<<endl;
        }else
            cout<<-1<<endl;
        t--;
    }
    return 0;
}   