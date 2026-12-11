#include<bits/stdc++.h>
using namespace std;

int const N=2010;
vector<int> depth(N);
vector<int> graph[N];
void dfs(int vertex, int parent){
    for(int child : graph[vertex]){
        depth[child]=depth[vertex]+1;
        dfs(child,vertex);
    }
}

int main() {
    int n;
    cin>>n;
    vector<int> root;
    for(int i=0 ; i<n ; i++){
        int x;
        cin>>x;
        if(x!=-1){
            graph[x].push_back(i+1);
        }else
            root.push_back(i+1);
    }
    int ans=0;
    for(int r : root){
        depth[r]=1;
        dfs(r,0);
    }
    for(int j=0 ; j<depth.size() ; j++){
        ans=max(ans,depth[j]);
    }
    cout<<ans<<endl;
    return 0;
}