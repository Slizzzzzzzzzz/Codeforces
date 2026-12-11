#include<bits/stdc++.h>
using namespace std;
const int N=2e5+1;
vector<int> graph[N];
vector<bool> visited(N);

int node,edge;
bool b;

void dfs(int v){
    node++;
    visited[v]=true;
    if(graph[v].size()!=2)
        b=false;
    for(int c : graph[v]){
        edge++;
        if(visited[c]){
            continue;
        }
        dfs(c);
    }
}

int main() {
    int n,m;
    cin>>n>>m;
    for(int i=0 ; i<m ; i++){
        int x,y;
        cin>>x>>y;
        graph[x].push_back(y);
        graph[y].push_back(x);
    }
    int ct=0,ans=0;
    for(int i=1 ; i<=n ; i++){
        if(!visited[i]){
            ct++;
            node=0;
            edge=0;
            b=true;
            dfs(i);
            edge/=2;
            if(node==edge&&b)
                ans++;
        }
    }
    cout<<ans<<endl;
    return 0;
}