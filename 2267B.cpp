#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        for(int i=0 ; i<n ; i++)
            cin>>a[i];
        sort(a.rbegin(),a.rend());
        map<int,int> m;
        for(int i=0 ; i<n ; i++)
            m[a[i]]++;
        vector<int> ans;
        bool b=true;
        while(b){
            for(auto it = m.rbegin(); it != m.rend(); ++it){
                if(it->second!=0){
                    ans.push_back(it->first);
                    it->second--;
                }
            }
            b=false;
            for(auto it = m.rbegin(); it != m.rend(); ++it){
                if(it->second!=0){
                    b=true;
                    break;
                }
            }
        }
        for(int c : ans)
            cout<<c<<" ";
        cout<<endl;
    }
    return 0;
}