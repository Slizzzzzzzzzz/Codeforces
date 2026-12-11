#include<iostream>
#include<algorithm>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t>0){
        long long a,b,n;
        cin>>a>>b>>n;
        long long x[n];
        for(int i=0 ; i<n ; i++)
            cin>>x[i];
        long long l=b;
        for(int i=0 ; i<n ; i++)
            l+=min(x[i],a-1);
        cout<<l<<endl;
        t--;
    }
    return 0;   
}