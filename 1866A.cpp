#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<int> v;
    for( int i=0 ; i<n ; i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    sort(v.begin(),v.end());
    if(binary_search(v.begin(), v.end(), 0))
        cout<<0;
    else{
        auto it=upper_bound(v.begin(),v.end(),0);
        if (it!=v.end()){
        if(it!=v.begin()){
        if(*it<-1*(*(it-1)))
            cout<<*it;
        else
            cout<<-1*(*(it-1));
        }
        else
            cout<<*it;
        }
        else{
            cout<<-1**(v.end()-1);
        }
    }
    return 0;
}