#include<bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin>>n;
    string s;
    cin>>s;
    bool b=true;
    int idx;
    for(int i=0 ; i<n-1 ; i++){
        if(s[i]>s[i+1]){
            idx=i+1;
            b=false;
            break;
        }
    }
    if(b)
        cout<<"NO"<<endl;
    else{
        cout<<"YES"<<endl;
        cout<<idx<<" "<<idx+1<<endl;
    }
    return 0;
}