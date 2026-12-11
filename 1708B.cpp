#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n,l,r;
        cin>>n>>l>>r;
        bool b=true;
        vector<int> ans;
        for(int i=1 ; i<=n ; i++){
            int x=((l+i-1)/i)*i;
            if(x<=r)
                ans.push_back(x);
            else{
                b=false;
                break;
            }
        }
        if(b){
            cout<<"YES"<<endl;
            for(int c : ans)
                cout<<c<<" ";
            cout<<endl;
        }else
            cout<<"NO"<<endl;
    }
    return 0;
}