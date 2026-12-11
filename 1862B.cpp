#include<iostream>
#include<vector>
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
        vector<int> a;
        a.push_back(v[0]);
        for(int i=1 ; i<v.size() ; i++){
            if(v[i]>=v[i-1]){
                a.push_back(v[i]);
            }else{
                a.push_back(1);
                a.push_back(v[i]);
            }
        }
        cout<<a.size()<<endl;
        for(int x : a){
            cout<<x<<" ";
        }
        cout<<endl;
        t--;
    }
    return 0;
}