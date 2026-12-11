#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> p(n);
        for(int i=0 ; i<n ; i++)
            cin>>p[i];
        string s;
        cin>>s;
        vector<pair<int,int>> zero, one;
        for (int i = 0; i < n; i++) {
            if (s[i] == '0')
                zero.push_back({p[i], i});
            else
                one.push_back({p[i], i});
        }
        sort(zero.begin(), zero.end());
        sort(one.begin(), one.end());
        int cnt=1;
        for(int i=0 ; i<zero.size() ; i++){
            zero[i].first=cnt;
            cnt++;
        }
        for(int i=0 ; i<one.size() ; i++){
            one[i].first=cnt;
            cnt++;
        }
        vector<int> ans(n);
        for(int i=0 ; i<zero.size() ; i++){
            ans[zero[i].second]=zero[i].first;
        }
        for(int i=0 ; i<one.size() ; i++){
            ans[one[i].second]=one[i].first;
        }
        for(int  x :ans)
            cout<<x<<" ";
        cout<<endl;
    }
    return 0;
}   