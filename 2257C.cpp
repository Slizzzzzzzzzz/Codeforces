#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> parent(n+1);
        for (int i=2 ; i<=n ; i++) {
            cin>>parent[i];
        }
        int m;
        cin>>m;
        vector<int> a(m);
        for(int i=0 ; i<m ; i++){
            cin>>a[i];
        }
        int skip=0;
        for(int i=0 ; i<m ; i++){
            if(a[i]==1){
                skip=i;
                break;
            }
        }
        cout<<m-1;
        for(int i=0 ; i<m ; i++) {
            if(i==skip)
                continue;
            cout<<' '<<a[i];
        }

        cout << '\n';
    }
    return 0;
}