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
        int k=v[0];
        bool l=true;
        for( int i=1 ; i<n ; i++){
            if(v[i]!=k){
                l=false;
                break;
            }
        }
        if(l!=true){
        vector<int> c,b;
        auto it=max_element(v.begin(),v.end());
        for(int i=0 ; i<n ; i++){
            if(v[i]==*it)
                c.push_back(v[i]);
            else
                b.push_back(v[i]);
            }
        cout<<b.size()<<" "<<c.size()<<endl;
        for(int x : b)
            cout<<x<<" ";
        cout<<endl;
        for(int x : c)
            cout<<x<<" ";
        cout<<endl;
        }
        else
            cout<<-1<<endl;
        t--;
    }
    return 0;
}