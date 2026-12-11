#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        vector<int> v(n);
        for(int i=0 ; i<n ; i++)
            cin>>v[i];
        vector<vector<int>> a(n,vector<int>(m));
        for(int i=0 ; i<n ; i++){
            for(int j=0 ; j<n ; j++)
                cin>>a[i][j];
        }
        for(int i=0 ; i<n ; i++)
            sort(a[i].begin(),a[i].end());
        
    }
}