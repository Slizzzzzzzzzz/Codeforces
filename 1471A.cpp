#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,x;
        cin>>n>>x;
        int a[n];
        for(int i=0 ; i<n ; i++)
            cin>>a[i];
        long long max=0,min=0,sum=0;
        for(int i=0 ; i<n ; i++){
            if(a[i]%x==0){
                min+=a[i]/x;
                max+=a[i]/x;
            }else{
                sum+=a[i];
                max+=a[i]/x+1;
            }
        }
        if(sum%x==0)
            min+=sum/x;
        else
            min+=sum/x+1;
        cout<<min<<" "<<max<<endl;            
    }
    return 0;
}   