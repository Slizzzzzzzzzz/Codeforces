#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<vector<int>> v(26,vector<int>(n,0));
        for(int i=0 ; i<k ; i++){
            string s;
            cin>>s;
            for(int j=0 ; j<n ; j++){
                v[s[j]-'a'][j]=1;
            }
        }
        bool f=true;
        for(int d=1 ; d*d<=n ; d++){
            if(n%d==0){
                bool g=true;
                string ans="";
                for(int i=0 ; i<d ; i++){
                    bool a=false;
                    char c;
                    for(int j=0 ; j<26 ; j++){
                        int x=i;
                        bool b=true;
                        while(x<n){
                            if(v[j][x]!=1){
                                b=false;
                                break;
                            }
                            x+=d;
                        }
                        if(b){
                            a=true;
                            c='a'+j;
                            break;
                        }
                    }
                    if(a)
                        ans.push_back(c);
                    else{
                        g=false;
                        break;
                    }
                }
                if(g){
                    f=true;
                    for(int i=0 ; i<n/d ; i++)
                        cout<<ans;
                    break;
                }
                if(d*d!=n){
                ans="";
                g=true;
                for(int i=0 ; i<n/d ; i++){
                    bool a=false;
                    char c;
                    for(int j=0 ; j<26 ; j++){
                        int x=i;
                        bool b=true;
                        while(x<n){
                            if(v[j][x]!=1){
                                b=false;
                                break;
                            }
                            x+=n/d;
                        }
                        if(b){
                            a=true;
                            c='a'+j;
                            break;
                        }
                    }
                    if(a)
                        ans.push_back(c);
                    else{
                        g=false;
                        break;
                    }
                }
                if(g){
                    f=true;
                    for(int i=0 ; i<d ; i++)
                        cout<<ans;
                    break;
                }
                }
            }
        }   
        cout<<endl;
    }
    return 0;
}