#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,c;
        cin>>n>>c;
        vector<int> a(n),b(n);
        for(int i=0 ; i<n ; i++)
            cin>>a[i];
        for(int i=0 ; i<n ; i++)
            cin>>b[i];
        int cost1=0,cost2=c;
        bool k=true;
        for(int i=0 ; i<n ; i++){
            if(a[i]>=b[i]){
                cost1+=a[i]-b[i];
            }else{
                k=false;
                break;
            }
        }
        bool l=true;
        sort(a.begin(),a.end());
        sort(b.begin(),b.end());
        for(int i=0 ; i<n ; i++){
            if(a[i]>=b[i]){
                cost2+=a[i]-b[i];
            }else{
                l=false;
                break;
            }
        }
        if(k && l)
            cout << min(cost1, cost2) << endl;
        else if(k)
            cout << cost1 << endl;
        else if(l)
            cout << cost2 << endl;
        else
            cout << -1 << endl;
    }
    return 0;
}