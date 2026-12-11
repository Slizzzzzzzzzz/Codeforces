#include<bits/stdc++.h>
using namespace std;

int sq(int x){
    int ans=0;
    while(x>0){
        int c=x%10;
        ans+=c*c;
        x/=10;
    }
    return ans;
}

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        for(int i=0 ; i<n ; i++){
            cin>>a[i];
        }
        int c1=0,c4=0;
        unordered_map<int,int> c;
        for(int i=0 ; i<n ; i++){
            if(a[i]!=4){
                int x=sq(a[i]);
                int st=1;
                while(x!=1&&x!=4){
                    x=sq(x);
                    st++;
                }
                if(x==1)
                    c1++;
                else   
                    c[st%8]++;
            }else
                c[0]++;

        }
        long long ans=1LL*c1*(c1-1)/2;
        for(auto x :c){
            ans+=1LL*(x.second-1)*x.second/2;
        }
        cout<<ans<<endl;
    }
    return 0;
}