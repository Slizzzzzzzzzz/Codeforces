#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<int> p;
        for(int i=0 ;i<n ; i++){
            int x;
            cin>>x;
            p.push_back(x);
        }
        int need=1;
        for(int i=0 ;i<n ; i++){
            if(p[i]==need)
                need++;
        }
        int rem=n-need+1;
        cout<<(rem+k-1)/k<<endl;
    }
    return 0;
}