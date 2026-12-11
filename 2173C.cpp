#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        set<int> s;
        vector<int> a;
        for(int i=0 ; i<n ; i++){
            int x;
            cin>>x;
            s.insert(x);
        }
        vector<bool> d(n,false);
        for(int c : s){
            a.push_back(c);
        }
        int mn;
        vector<int> ans;
        bool b=true;
        for(int i=0 ; i<a.size() ; i++){
            if(!d[i]){
                mn=a[i];
                ans.push_back(mn);
                int temp=mn;
                while(temp<=k){
                    if(lower_bound(a.begin(),a.end(),temp)==a.end()){
                        b=false;
                        break;
                    }
                    int x=*lower_bound(a.begin(),a.end(),temp);
                    int idx=lower_bound(a.begin(),a.end(),temp)-a.begin();
                    if(x!=temp){
                        b=false;
                        break;
                    }
                    d[idx]=true;
                    temp+=mn;
                }
            }   
            if(!b)
                break;
        }
        if(!b){
            cout<<-1<<endl;
            continue;
        }
        cout<<ans.size()<<endl;
        for(int c :ans)
            cout<<c<<" ";
        cout<<endl;
    }
    return 0;
}