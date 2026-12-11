#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<int> a,b;
        for(int i=0 ; i<n ; i++){
            int x;
            cin>>x;
            a.push_back(x);
        }
        for(int i=0 ; i<n ; i++){
            int x;
            cin>>x;
            b.push_back(x);
        }
        vector<long long> pref(n+1);
        for(int i=0 ; i<n ; i++)
            pref[i+1]=pref[i]+a[i];
        int max=b[0];
        for(int i=0 ; i<n ; i++){
            if(i<k){
                if(max<b[i])
                    max=b[i];
                pref[i+1]+=(k-i-1)*max;
            }else
                pref[i+1]=0;
        }
        cout<<(*max_element(pref.begin(),pref.end()))<<endl;
    }
    return 0;
}