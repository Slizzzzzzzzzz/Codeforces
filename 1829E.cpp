#include<bits/stdc++.h>
using namespace std;

const int N=1e3+10,M=1e3+10;
vector<vector<bool>> visited(N,vector<bool>(M,false));
vector<vector<int>> a(N,vector<int>(M,0));
int curr=0;
void dfs(int i,int j,int  n, int m){
    visited[i][j]=true;
    curr+=a[i][j];
    if(i+1<n&&a[i+1][j]!=0&&!visited[i+1][j])
        dfs(i+1,j,n,m);
    if(j+1<m&&a[i][j+1]!=0&&!visited[i][j+1])
        dfs(i,j+1,n,m);
    if(i-1>=0&&a[i-1][j]!=0&&!visited[i-1][j])
        dfs(i-1,j,n,m);
    if(j-1>=0&&a[i][j-1]!=0&&!visited[i][j-1])
        dfs(i,j-1,n,m);
}
int main(){
    int t;
    cin>>t;
    while(t--){
        fill(visited.begin(),visited.end(),vector<bool>(M,false));
        int n,m;
        cin>>n>>m;
        for(int i=0 ; i<n ; i++)
            for(int j=0 ; j<m ; j++)
                cin>>a[i][j];
        int ans=0;
        for(int i=0 ;  i<n ; i++){
            for(int j=0 ; j<m ; j++){
                if(!visited[i][j]&&a[i][j]!=0){
                    curr=0;
                    dfs(i,j,n,m);
                    ans=max(ans,curr);
                }
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}