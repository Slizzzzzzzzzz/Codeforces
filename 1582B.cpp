#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a;
        for(int i=0 ; i<n ; i++){
            int x;
            cin>>x;
            a.push_back(x);
        }
        int x=count(a.begin(),a.end(),1);
        int y=count(a.begin(),a.end(),0);
        long long ans=(1LL<<y)*x;       //ill<<y = 2^y
        cout<<ans<<endl;
    }
    return 0;
}   