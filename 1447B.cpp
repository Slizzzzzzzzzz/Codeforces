#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        int count=0;
        vector<int> v[n];  
        for(int i=0  ; i<n ; i++){
            for(int j=0 ; j<m ; j++){
                int x;
                cin>>x;
                if(x<0){
                    count++;
                    x*=-1;
                }
                v[i].push_back(x);
            }
        }  
        int sum=0;   
        for(int i=0  ; i<n ; i++){
            for(int j=0 ; j<m ; j++){
                sum+=v[i][j];
            }
        }
        if(count%2==0){
            cout<<sum<<endl;
        }else{
            int mini=INT_MAX;
            for(int i=0 ; i<n ; i++){
                mini=min(mini,*min_element(v[i].begin(),v[i].end()));
            }
            cout<<sum-2*mini<<endl;
        }
    }
    return 0;
}