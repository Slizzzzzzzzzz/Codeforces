#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        char c='a';
        vector<int> hsh;
        while(c<='z'){
            int i=0,j=n-1;
            int ans=0;
            while(i<j){
                if(s[i]==s[j]){
                    i++;
                    j--;
                }else{
                    if(s[i]==c){
                        ans++;
                        i++;
                    }else if(s[j]==c){
                        ans++;
                        j--;
                    }else{
                        ans=-1;
                        break;
                    }
                }
            }
            if(ans!=-1)
                hsh.push_back(ans);
            c++;
        }
        if(hsh.size())
            cout<<(*min_element(hsh.begin(),hsh.end()))<<endl;
        else
            cout<<-1<<endl;
    }
    return 0;
}

