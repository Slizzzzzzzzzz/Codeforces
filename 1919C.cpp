#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> v(n);
        for(int i=0 ; i<n ; i++)
            cin>>v[i];
        int ls=INT_MAX,lt=INT_MAX;
        int ans=0;
        for(int i=0 ; i<n ; i++){
            if(v[i]<=ls)
                ls=v[i];
            else if(v[i]<=lt)
                    lt=v[i];
                else
                    if(ls>lt){
                        lt=v[i];
                        ans++;
                    }else{
                        ls=v[i];
                        ans++;
                    }
        }   
        cout<<ans<<endl;
    }
}