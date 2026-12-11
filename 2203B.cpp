#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        vector<int> a;
        long long sum=0;
        for(int i=0 ; i<s.size() ; i++){
            int x=s[i]-'0';
            sum+=x;
            if(i==0)
                a.push_back(x-1);
            else
                 a.push_back(x);
        }
        if(sum<=9){
            cout<<0<<endl;
            continue;
        }
        sort(a.rbegin(),a.rend());
        long long ans=0;
        for(int c : a){
            sum-=c;
            ans++;
            if(sum<=9)
                break;
        }
        cout<<ans<<endl;
    }
    return 0;
}