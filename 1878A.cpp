#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t>0){
        int n,k,x;
        cin>>n>>k;
        vector<int> V;
        for(int i=0 ; i<n ; i++){
            cin>>x;
            V.push_back(x);
        }
        if(count(V.begin(),V.end(),k)>=1){
            cout<<"YES"<<endl;
        }else
            cout<<"NO"<<endl;
        t--;
    }
    return 0;
}