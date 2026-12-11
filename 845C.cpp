 #include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<pair<int,int>> d;
    while(n--){
        int l,r;
        cin>>l>>r;
        d.push_back({l-1,1});
        d.push_back({r,-1});
    }
    sort(d.begin(),d.end());    
    int cnt=0;
    for(int i=0 ; i<d.size() ; i++){
        if(d[i].second==1)
            cnt++;
        else
            cnt--;
        if(cnt>=3){
            cout<<"NO"<<endl;
            return 0;
        }
    }
    cout<<"YES"<<endl;
    return 0;
}