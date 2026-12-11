#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        char c;
        cin>>n>>c;
        string s;
        cin>>s;
        int ans=0;
        int i=0,j=n-1;
        while(i<=j){
            if(s[i]==s[j]){
                i++;
                j--;
            }else{
                if(s[i]!=c)
                    ans++;
                if(s[j]!=c)
                    ans++;
                i++;
                j--;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}