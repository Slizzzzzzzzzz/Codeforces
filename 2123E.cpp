#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<long long> a(n+1);
        for(int i=0 ; i<n ; i++){
            int x;
            cin>>x;
            a[x]++;
        }
        int imex=INT_MAX;
        for(int i=0 ; i<=n ; i++){
            if(a[i]==0){
                imex=i;
                break;
            }
        }
        if(imex==INT_MAX)
            imex=n+1;
        int sum=0;
        for(int i=0 ; i<n ; i++){
            if(i>=imex)
                sum+=a[i];
            else
                sum+=a[i]-1;
        }
        
    }
    return 0;
}