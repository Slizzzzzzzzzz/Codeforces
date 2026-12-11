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
        stack<int> a;
        vector<bool> p(n+1,false);
        for(int i=0 ; i<n ; i++){
            if(s[i]=='1'){
                a.push(i+1);
            }
            if(s[i]=='2'){
                if(!a.empty()){
                    int q=a.top();
                    a.pop();
                    p[q]=true;
                }
                else{
                    p[i+1]=true;
                }
            }
            if(s[i]=='3'){
                p[i+1]=true;
            }
        }
        vector<int> v;
        for(int i=1 ; i<=n ; i++){
            if(!p[i])
                v.push_back(i);
        }

        cout<<v.size()<<endl;

        for(int c:v)
            cout<<c<<" ";

        cout<<endl;
    }
    return 0;
}