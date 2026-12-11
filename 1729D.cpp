#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> x(n),y(n);
        for(int i=0 ; i<n ; i++)
            cin>>x[i];
        for(int i=0 ; i<n ; i++)
            cin>>y[i];
        vector<int> v;
        for(int i=0 ; i<n ; i++){
            v.push_back(-x[i]+y[i]);
        }
        sort(v.begin(),v.end(),greater<int>());
        int j = n - 1, cnt = 0;
        for(int i = 0; i < n; i++){
            while(j>i&&v[i]+v[j]<0) 
                j--;
            if(j <= i) 
                break;
            cnt++; 
            j--;
        }   
        cout<<cnt<<endl;
    }
    return 0;
}