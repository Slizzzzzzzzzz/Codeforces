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
        int max[n];
        for(int i=0 ; i<n ; i++)
            max[i]=0;
        for(int i=0 ; i<n ; i++){
            if(a[i]==0){
                max[i]++;
                for(int j=i+1 ; j<n ; j++){
                    if(a[j]!=0){
                        break;
                    }
                    max[i]++;
                }
            }
        }
        int maxmax=max[0];
        for(int i=0 ; i<n ; i++)
            if(maxmax<max[i])
                maxmax=max[i];
        cout<<maxmax<<endl;
        t--;
    }
    return 0;
}   