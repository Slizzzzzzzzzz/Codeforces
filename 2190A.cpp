#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        string t=s;
        sort(t.begin(),t.end());
        if(t==s){
            cout<<"Bob"<<endl;
            continue;
        }
        vector<int> ans;
        int z=0;
        for(int i=0  ; i<n ; i++)
            if(s[i]=='0')
                z++;
        for(int i=0 ; i<z ; i++){
            if(s[i]=='1')
                ans.push_back(i+1);
        }
        for(int i=z ; i<n ; i++){
            if(s[i]=='0')   
                ans.push_back(i+1);
        }
        cout<<"Alice"<<endl;
        cout<<ans.size()<<endl;
        for(int c :ans)
            cout<<c<<" ";
        cout<<endl;
    }
    return 0;
}