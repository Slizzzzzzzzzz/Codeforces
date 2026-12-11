#include<iostream>
#include<vector>    
#include<algorithm>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t>0){
        int n,k;
        cin>>n>>k;
        vector<int> a;
        for(int i=0 ; i<n ; i++){
            int x=0;
            cin>>x;
            a.push_back(x);
        }
        sort(a.begin(),a.end());
        int maxlen=1,curr=1;
        for(int i=0; i<n-1 ; i++){
            if(a[i+1]-a[i]<=k)
                curr++;
            else
                curr=1;
            maxlen=max(maxlen,curr);
        }
        cout<<n-maxlen<<endl;
        t--;    
    }
    return 0;
}   