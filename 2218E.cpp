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
        int maxxor=0;
        for(int i=0 ; i<n ; i++)
            for(int j=i+1 ; j<n ; j++)
                maxxor=max(maxxor,a[i]^a[j]);
        cout<<maxxor<<endl;
        t--;
        }
    return 0;
}   