#include<bits/stdc++.h>
using namespace std;

int const N=3e4+10;
vector<bool> visited(N,0);
vector<int> graph[N];
void dfs(int vertex){
    visited[vertex]=true;
    for(int child : graph[vertex]){
        if(!visited[child])
            dfs(child);
    }
}

int main() {
    int n,t;
    cin>>n>>t;
    for(int i=1 ; i<n ; i++){
        int x;
        cin>>x;
        graph[i].push_back(i+x);
    }
    dfs(1);
    if(visited[t])
        cout<<"YES"<<endl;
    else
        cout<<"NO"<<endl;
    return 0;
}