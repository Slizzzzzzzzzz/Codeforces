#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> v(n);
        int xr=0;
        for(int i=0 ; i<n ; i++){
            cin>>v[i];
            xr^=v[i];
        }
        if(xr==0)
            cout<<"YES"<<endl;
        else{
            int pref = 0;
            bool foundX = false;
            bool ok = false;
            for (int i = 0; i < n - 1; i++) {
                pref^=v[i];
                if(pref==xr)
                    foundX=true;
                else if(foundX&&pref==0) {
                    ok = true;
                    break;
                }
            }
            cout<<(ok?"YES\n":"NO\n");

        }
    }
    return 0;
}