#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        string p,q;
        cin>>p>>q;
        vector<int> a(26),b(26);
        for(int i=0 ; i<n ; i++)
            a[p[i]-'a']++;
        for(int i=0 ; i<m ; i++)
            b[q[i]-'a']++;
        bool f=true;
        for(int i=0 ; i<26 ; i++){
                a[i]-=b[i];
        }
        for(int i=0 ; i<26 ; i++){
            if(i+'a'=='s'||i+'a'=='i'||i+'a'=='x'){
                if(a[i]!=1){
                    f=false;
                    break;
                }

            }else{
                if(a[i]!=0){
                    f=false;
                    break;
                }
            }
        }
        cout<<(f?"YES":"NO")<<endl;
    }
    return 0;
}