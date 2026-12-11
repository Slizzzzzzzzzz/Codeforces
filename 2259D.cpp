#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        for(int i=0 ; i<n ; i++)
            cin>>a[i];
        int zero=0;
        for(int i=0 ; i<n ; i++)
            if(a[i]==0)
                zero++;
        string s="";
        if(zero==1){
            cout<<"NO"<<endl;
            continue;
        }
        cout<<"YES"<<endl;
        int idx=INT_MAX;
        for(int i=0 ; i<n ; i++){
            if(a[i]==0){
                s.append("A");
                idx=i+1;
                break;
            }else
                s.append("C");
        }
        for(int i=idx ; i<n ; i++)
            if(a[i]==0){
                s.append("B");
            }else
                s.append("C");
        cout<<s<<endl;
    }
    return 0;
}