#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t>0){
        int n;
        cin>>n;
        vector<int> a;
        for(int i=0 ; i<n ; i++ ){
            int x;
            cin>>x;
            a.push_back(x);
        }
        sort(a.begin(),a.end());
        int maxi=1,curr=1;
        for(int i=1 ; i<n ; i++){
            if(a[i]==a[i-1])
                curr++;
            else
                curr=1;
            if(maxi<curr)
                maxi=curr;
        }
        int temp=maxi;
        int x=0;
        if(maxi==n)
            cout<<x<<endl;
        else{            
            while(maxi*2<=n){
                maxi*=2;
                x++;
            }
            if(maxi<n)
                x++;            
            x+=maxi-temp;
            x+=n-maxi;
            cout<<x<<endl;
        } 
        t--;
        }
    return 0;
}   