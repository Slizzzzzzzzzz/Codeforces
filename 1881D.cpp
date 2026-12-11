#include<bits/stdc++.h>
using namespace std;

int main() {
    vector<int> spf(1e6+1);
    for(int i=0 ; i<=1e6 ; i++)
        spf[i]=i;
    for(int i=2 ; i*i<=1e6 ; i++){
        if(spf[i]==i){
            for(int j=i*i ; j <= 1e6 ; j += i){
                if(spf[j]==j)
                    spf[j]=i;
            }
        }
    }
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        for(int i=0 ; i<n ; i++)
            cin>>a[i];
        unordered_map<int,int> power;
        for(int i=0 ; i<n ; i++){
            while(a[i]>1){
                power[spf[a[i]]]++;
                a[i]/=spf[a[i]];
            }
        }
        bool b=true;
        for(auto it: power)
            if(it.second%n!=0){
                b=false;
                break;
            }
        if(b)
            cout<<"YES"<<endl;
        else
            cout<<"NO"<<endl;
    }
    return 0;
}