#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n),b(n);
        for(int i=0 ; i<n ; i++)
            cin>>a[i];
        for(int i=0 ; i<n ; i++)
            cin>>b[i];
        int count=0,one=0,total1=0,total0=0;
        for(int i=0 ; i<n ; i++)
            if(a[i]!=b[i]){
                count++;
                if(a[i]==1)
                    one++;
            }else
                if(a[i]==1)
                    total1++;
                else
                    total0++;
        if(count==0){
            cout<<0<<endl;
            continue;
        }
        if(one&1)
            cout<<1<<endl;
        else{
            if(one==0){
                if(total1>0&&total0>0)
                    cout<<2<<endl;
                else
                    cout<<-1<<endl;
            }else
                cout<<2<<endl;
        }
    }
    return 0;
}