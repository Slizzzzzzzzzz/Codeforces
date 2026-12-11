#include<bits/stdc++.h>
using namespace std;

string XOR(string s1 , string s2){
    string s;
    for(int i=0 ; i<s1.size() ; i++){
        if((s1[i]=='1'&&s2[i]=='1')||(s1[i]=='0'&&s2[i]=='0')){
            s.push_back('0');
        }else
            s.push_back('1');
    }
    return s;
}

int setbit(string s){
    int x=0;
    for(int i=0 ; i<s.size() ; i++){
        if(s[i]=='1')
            x++;
    }
    return x;
}
long long ans=0;
void vec(int l, int r, string a, string b){
    if(r - l <= 1)
        return;
    int mid=(r+l)/2;
    string s;
    s=XOR(a,b);
    ans+=1LL*setbit(s)*(s.size()-setbit(s));
    vec(l,mid,a,s);
    vec(mid,r,s,b);
}
int main() {
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        string s,z;
        cin>>s>>z;
        ans=0;
        vec(0,1<<k,s,z);
        cout<<ans<<endl;
    }
    return 0;
}