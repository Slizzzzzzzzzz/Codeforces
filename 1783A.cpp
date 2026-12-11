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
        vector<int> v;
        for(int i=0 ; i<n ; i++){
            int x;
            cin>>x;
            v.push_back(x);
        }
        bool b=true;
        int k=v[0];
        for(int i=0 ; i<n ; i++)
            if(k!=v[i]){
                b=false;
                break;
            }
        if(b)
            cout<<"NO"<<endl;
        else{
            cout<<"YES"<<endl;
            reverse(v.begin(),v.end());
            int i=0;
            while(v[i]==v[0]) i++;
            swap(v[i],v[0]);
            for(int x: v)
            cout<<x<<" ";
            cout<<endl;
        }

        t--;
    }
    return 0;
}   