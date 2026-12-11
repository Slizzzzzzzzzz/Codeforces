#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        vector<int> a(3);
        cin>>n;
        for(int i=0 ; i<3 ; i++)
            cin>>a[i];
        cout<<(max({n-a[0],n-a[1],n-a[2]}))<<endl;
    }
    return 0;
}