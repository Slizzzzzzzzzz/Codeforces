 #include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<pair<pair<int,int>,int>> v(n);
    for(int i=0 ; i<n ; i++){
        cin>>v[i].first.first>>v[i].first.second;
        v[i].second=i+1;
    }
    sort(v.begin(),v.end(),[](auto a,auto b){
        if(a.first.first!=b.first.first)
            return a.first.first<b.first.first;
        return a.first.second>b.first.second; 
    });
    int mx=-1;
    int I=INT_MAX,J=-1;
    for(int i=0 ; i<n ; i++){
        if(v[i].first.second>mx){
            mx=v[i].first.second;
            J=v[i].second;
        }else{
            I=v[i].second;
            break;
        }
    }
    if(I!=INT_MAX)
        cout<<I<<" "<<J<<endl;
    else
        cout<<-1<<" "<<-1<<endl;
    return 0;
}