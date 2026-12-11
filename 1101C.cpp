 #include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<pair<pair<int,int>,int>> v(n);
        for(int i=0 ; i<n ; i++){
            cin>>v[i].first.first>>v[i].first.second;
            v[i].second=i;
        }
        sort(v.begin(),v.end());
        int mx=v[0].first.second;
        int s=-1;
        for(int i=0 ; i<n-1 ; i++){
            mx=max(mx,v[i].first.second);
            if(mx<v[i+1].first.first){
                s=i;
                break;
            }
        }
        if(s==-1){
            cout<<-1<<endl;
            continue;
        }
        vector<int> ans(n);
        for(int i=0; i<=s ; i++)
            ans[v[i].second]=1;
        for(int i=s+1 ; i<n ; i++)
            ans[v[i].second]=2;
        for(int c: ans)
            cout<<c<<" ";
        cout<<endl;
    }   
    return 0;
}