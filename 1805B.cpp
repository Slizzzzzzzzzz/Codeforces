#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        string s;
        cin>>n>>s;
        char min=s[0];
        int idx;
        for(int i=0 ; i<n ; i++){
            if(min>=s[i]){
                min=s[i];
                idx=i;
            }
        }
        if(idx==0)
            cout<<s<<endl;
        else{
            cout<<min;
            s.erase(idx,1);
            cout<<s<<endl;
        }
    }
    return 0;
}