#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<string> v(n);
        for(int i=0 ; i<n ; i++)
            cin>>v[i];
        int ans=0;
        for(int i=0 ; i<n/2 ; i++){
            for(int j=0 ; j<(n+1)/2 ; j++){
                int zero=0,one=0;
                if(v[i][j]=='0')
                    zero++;
                else
                    one++;
                if(v[j][n-i-1]=='0')
                    zero++;
                else
                    one++;
                if(v[n-j-1][i]=='0')
                    zero++;
                else
                    one++;
                if(v[n-i-1][n-j-1]=='0')
                    zero++;
                else
                    one++;
                ans+=min(zero,one);
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}