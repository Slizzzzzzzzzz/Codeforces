#include<bits/stdc++.h>
using namespace std;

int const N=1e3+10;
vector<bool> visited(N,0);
vector<int> graph[N];
int ans=0;
void dfs(int vertex){
    visited[vertex]=true;
    for(int child : graph[vertex]){
        if(!visited[child])
            dfs(child);
        else{
            ans=child;
            return;
        }
    }
}
int main(){
    int n;
    cin>>n;
    for(int i=1 ; i<=n ; i++){
        int x;
        cin>>x;
        graph[i].push_back(x);
    }
    for(int i=1 ; i<=n ; i++){
        fill(visited.begin(),visited.end(),false);
        ans=0;
        dfs(i);
        cout<<ans<<" ";
    }
    return 0;
}