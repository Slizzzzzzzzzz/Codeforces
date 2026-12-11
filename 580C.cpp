#include<bits/stdc++.h>
using namespace std;
const int N=2e5+1;
vector<int> graph[N];
vector<bool> visited(N);
vector<int> a(N);
int m;
int ans=0;

void dfs(int v,int curr) {
    visited[v]=true;
    if(a[v]==1)
        curr++;
    else
        curr=0;
    if(curr>m)
        return;
    bool leaf=true;
    for(int c : graph[v]){
        if(visited[c]) 
            continue;
        leaf=false;
        dfs(c,curr);
    }
    if(leaf)
        ans++;
}

int main() {
    int n;
    cin>>n>>m;
    for(int i=1 ; i<=n ; i++)
        cin>>a[i];
    for(int i=0 ; i<n-1 ; i++){
        int x,y;
        cin>>x>>y;
        graph[x].push_back(y);
        graph[y].push_back(x);
    }
    dfs(1,0);
    cout<<ans<<endl;
    return 0;
}