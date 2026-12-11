#include<iostream>
#include<algorithm>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t>0){
        long long n;
        cin>>n;
        long long a[n];
        for(long long i=0 ; i<n ; i++)
            cin>>a[i]; 
        long long x=0;
        for(long long i=0 ; i<n ; i++)
            if(a[i]!=0&&(i==0||a[i-1]==0)){
                x++;
            }
        if(x>2)
            cout<<2<<endl;
        else
            cout<<x<<endl;
        t--;
        }
    return 0;
}   