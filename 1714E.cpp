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
        bool b=false;
        for(int i=0 ; i<n ; i++){
            if(a[i]%5==0){
                b=true;
                break;
            }
        }
        if(b){
            for(int i=0 ; i<n ; i++){
                if(a[i]%5==0&&a[i]%10!=0){
                    a[i]+=5;
                }
            }
            bool c=true;
            for(int i=1 ; i<n ; i++){
                if(a[i]!=a[i-1]){
                    c=false;
                    break;
                }
            }
            if(c)
                cout<<"YES"<<endl;
            else
                cout<<"NO"<<endl;
            continue;
        }
        for(int &c: a){
            while(c%10!=2){
                c+=c%10;
            }
        }
        int r=a[0]%20;
        bool c=true;
        for(int i=1 ; i<n ; i++){
            if(a[i]%20!=r){
                c=false;
                break;
            }
        }
        if(c)
            cout<<"YES"<<endl;
        else
            cout<<"NO"<<endl;
    }
    return 0;
}