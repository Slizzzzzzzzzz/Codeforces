#include<bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        string s;
        cin>>s;
        int b=0,r=0;
        for(int i=0 ; i<2*n ; i++)
            if(s[i]=='1')
                if((i&1)==0)
                    r++;
                else
                    b++;
        int rm=0,bm=0;
        for(int i=0  ; i<2*n ; i++){
            if(s[i]=='1'&&s[(i+1)%(2*n)]=='0'){
                if((i&1)==0)
                    rm++;
                else
                    bm++;
            }
        }
        cout<<b-bm+rm<<" "<<r-rm+bm<<endl;
    }
    return 0;
}