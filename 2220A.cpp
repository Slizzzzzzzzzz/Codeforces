#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        vector<int> v;
        cin>>n;
        for(int i=0 ; i<n ; i++){
            int x;
            cin>>x;
            v.push_back(x);
        }
        set<int> s;
        for(int c: v)
            s.insert(c);
        if(s.size()==v.size()){
            for(auto it=s.rbegin() ; it!=s.rend(); it++ ){
                cout<<*it<<" ";
            }
            cout<<endl;
        }else
            cout<<-1<<endl;

    }
    return 0;
}