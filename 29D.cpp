#include<bits/stdc++.h>
using namespace std;
const int N=2e5+1;
vector<int> graph[N];
vector<bool> visited(N);
bool f;
vector<int> p;

void dfs(int v , int target){
    if(f)
        return;
    visited[v]=true;
    p.push_back(v);
    if(v==target){
        f=true;
        return;
    }
    for(int c : graph[v]){
        if(visited[c]){
            continue;
        }
        dfs(c,target);
        if(f)
            return;
    }
    p.pop_back();
}

int main(){
    int n;
    cin>>n;
    for(int i=0 ; i<n-1 ; i++){
        int x,y;
        cin>>x>>y;
        graph[x].push_back(y);
        graph[y].push_back(x);
    }
    int k=0;
    for(int i=2 ; i<=n ; i++){
        if(graph[i].size()==1)
            k++;
    }
    vector<int> a(k);
    for(int i= 0 ; i<k ; i++)
        cin>>a[i];
    vector<int> ans;
    dfs(1,a[0]);
    for(int c : p)
        ans.push_back(c);
    for(int i=0 ; i<k-1 ; i++){
        fill(visited.begin(),visited.end(),false);
        p.clear();
        f = false;
        dfs(a[i],a[i+1]);
        for(int j=1 ; j<p.size() ; j++)
            ans.push_back(p[j]);
    }
    fill(visited.begin(),visited.end(),false);
    p.clear();
    f=false;
    dfs(a[k-1],1);
    for(int j=1 ; j<p.size() ; j++)
            ans.push_back(p[j]);
    if(ans.size()!=2*n-1){
        cout<<-1<<endl;
        return 0;
    }
    for(int c: ans)
        cout<<c<<" ";
    cout<<endl;
    return 0;
}