#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        vector<string> a(n),b(m);
        vector<int> hsh(26);
        for(int i=0 ; i<n ; i++){
            cin>>a[i];
            hsh[a[i][0]-'a']++;
        }
        for(int i=0 ; i<m ; i++)    
            cin>>b[i];
        bool k=true;
        for(int i=0 ; i<m ; i++){
            for(int j=0 ; j<b[i].size() ; j++){
                if(hsh[tolower(b[i][j])-'a']==0){
                    k=false;
                    break;
                }
            }
        }
        cout<<(k?"YES":"NO")<<endl;
    }
    return 0;
}