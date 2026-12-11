#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> v(n);
        for(int i=0 ; i<n ; i++){
            cin>>v[i];
        }
        int removed=0;
        for(int i=1 ; i<n ; i++){
            if(v[i-1]==v[i])
                removed++;
        }
        bool b=true,k=true;
        for(int i=2 ; i<n-1 ; i++){
            if(v[i-2]==v[i-1]&&v[i]!=v[i-1]&&v[i-1]!=v[i+1]){
                b=false;
                if(v[i]==v[i+1])
                    k=false;
            }
        }
        for(int i=1 ; i<n-2 ; i++){
            if(v[i+2]==v[i+1]&&v[i]!=v[i+1]&&v[i-1]!=v[i+1]){
                b=false;
                if(v[i]==v[i-1])
                    k=false;
            }
        }
        if(n>=3)
            if((v[0]!=v[1]&&v[1]==v[2])||(v[n-1]!=v[n-2]&&v[n-2]==v[n-3]))
                b=false;
        if(!k)
            cout<<n-removed+2<<endl;
        else if(!b)
            cout<<n-removed+1<<endl;
        else 
            cout<<n-removed<<endl;
    }
    return 0;
}