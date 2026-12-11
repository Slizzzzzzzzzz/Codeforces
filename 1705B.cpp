#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> v;
        for(int i=0 ; i<n ; i++){
            int x;
            cin>>x;
            v.push_back(x);
        }
        int first=INT_MAX;
        for(int i=0 ; i<n ; i++)
            if(v[i]!=0){
                first=i;
                break;
            }
        if(first==n-1||first==INT_MAX)
            cout<<0<<endl;
        else{
            int x=0;
            long long ans=0;
            for(int i=first ; i<n-1 ; i++){
                ans+=v[i];
                if(v[i]==0)
                    x++;
            }
            ans+=x;
            cout<<ans<<endl;
        }
    }
    return 0;
}