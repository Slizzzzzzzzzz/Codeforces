#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int k=n;
        if(n==0){
            cout<<"YES"<<endl;
            continue;
        }
        string s="";
        while(k!=0){
            s.push_back('0'+k&1);
            k>>=1;
        }
        reverse(s.begin(),s.end());
        for(int i=s.size()-1 ; i>=0 ; i--){
            if(s[i]==0)
                s.pop_back();
            else    
                break;
        }
        string temp=s;
        reverse(temp.begin(),temp.end());
        if(temp==s&&__builtin_popcount(n)%2==0){
            cout<<"YES"<<endl;
        }
        else
            cout<<"NO"<<endl;
    }
    return 0;
}