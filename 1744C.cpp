#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        char c;
        cin>>n>>c;
        string s;
        cin>>s;
        if(c!='g'){
            s+=s;
            int nextg=-1;
            int ans=0;
            for(int i=2*n-1; i>=0; i--){
                if(s[i]=='g') 
                    nextg=i;
                if(i<n&&s[i]==c){
                    ans=max(ans,nextg-i);
                }
            }
            cout<<ans<<endl;
        }else
            cout<<0<<endl;
    }
    return 0;
}