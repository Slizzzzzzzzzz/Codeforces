#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        int curr=0,maxi=0;
        for(int i=0 ; i<s.size() ; i++){
            if(s[i]=='1')
                curr++;
            else
                curr=0;
            maxi=max(maxi,curr);
        }
        int st=0,ed=0;
        for(int i=0 ; i<s.size() ; i++)
            if(s[i]=='1')
                st++;
            else
                break;
        for(int i=s.size()-1 ; i>=0 ; i--)
            if(s[i]=='1')
                ed++;
            else
                break;
        if(st+ed<=s.size())
            maxi=max(maxi,st+ed);
        if(maxi==s.size()){
            cout<<1LL*maxi*maxi<<endl;
        }else{
            long long a=(maxi+1)/2;
            long long b=maxi+1-a;
            cout<<a*b<<endl;
        }
    }   
    return 0;
}