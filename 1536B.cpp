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
        set<string> st;
        for(int i=0 ; i<n ; i++){
            string cur="";
            for(int j=i ; j<min(n,i+3) ; j++){
                cur+=s[j];
                st.insert(cur);
            }
        }
        vector<string> x;
        for(int i=0 ; i<26 ; i++){
            string s;
            s+=('a'+i);
            x.push_back(s);      
        }
        for(int i=0 ; i<26 ; i++)
            for(int j=0 ; j<26 ; j++){
                string s;
                s+=('a'+i);
                s+=('a'+j);
                x.push_back(s);    
        }
        for(int i=0 ; i<26 ; i++)
            for(int j=0 ; j<26 ; j++)
                for(int k=0 ; k<26 ; k++){
                    string s;
                    s+=('a'+i);
                    s+=('a'+j);
                    s+=('a'+k);
                    x.push_back(s);
                }
        for(auto &str : x){
            if(!st.count(str)){
                cout << str << '\n';
                break;
            }
        }
    }   
    return 0;
}
    
