#include<bits/stdc++.h>
using namespace std;

int const N=1e3+10;
vector<bool> visited(N,0);
vector<int> graph[N];
vector<int> order;
int ans=0;
void dfs(int vertex){
    order.push_back(vertex);
    visited[vertex]=true;
    for(int child : graph[vertex]){
        if(!visited[child]){
            dfs(child);
        }

    }
}
int main(){
    int n,m,k;
    cin>>n>>m>>k;
    for(int i=0 ; i<m ; i++){
        int x,y;
        cin>>x>>y;
        graph[x].push_back(y);
        graph[y].push_back(x);
    }
    dfs(1);
    for(int c: order)
        cout<<c<<" ";
    return 0;
}