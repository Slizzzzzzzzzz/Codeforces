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
        vector<int> h(n);
        int zero=0,one=0;
        for(int i=0 ; i<n ; i++){
            if(s[i]=='0')
                zero++;
            h[i]=zero;
        }
        int ans=n-zero;
        int temp=0;
        for(int i=0 ; i<n ; i++){
            if(s[i]=='1')
                temp++;
            else
                break;
        }
        int p=0;
        for(int i=n-1 ; i>=0 ; i--)
            if(s[i]=='0')
                p++;
            else
                p--;
        for(int i=0 ; i<n ; i++){
            if(s[i]=='1'){
                ans=min(ans,zero-h[i]+one);
                one++;
            }
        }
        if(s[0]=='1')
            cout<<zero<<endl;
        else
        cout<<ans<<endl;
    }
    return 0;
}