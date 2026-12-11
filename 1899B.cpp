#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> v(n);
        for(int i=0 ; i<n ; i++){
            cin>>v[i];
        }
        vector<long long> pref(n+1,0);
        for(int i=0 ; i<n ; i++)
            pref[i+1]=pref[i]+v[i];
        int k=1;
        vector<long long> ans;
        while(k<n){
            vector<long long> section;
            if(n%k==0){
                int p=k;
                while(p<=n){
                    section.push_back(pref[p]-pref[p-k]);
                    p+=k;
                }
                ans.push_back(*max_element(section.begin(),section.end())-*min_element(section.begin(),section.end()));
            }
            k++;
        }
        if(ans.size()!=0)
        if(*max_element(ans.begin(),ans.end())>0)
            cout<<(*max_element(ans.begin(),ans.end()))<<endl;
        else
            cout<<0<<endl;
        else
            cout<<0<<endl;
    }
    return 0;
}