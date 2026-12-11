#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        vector<int> v;
        for(int i=0 ; i<n ; i++){
            int x;
            cin>>x;
            v.push_back(x);
        }
        bool ok=true;
        int i=0;
        while (i < n) {
            int j = i;
            while (j < n && v[j] == v[i])
                j++;
            int len = j - i;
            if (len >= m) {
                ok = false;
                break;
            }
            i = j;
        }
        cout<<(ok?"YES":"NO")<<endl;
    }
    return 0;
}