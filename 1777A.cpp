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
        int  x=0;
        for(int i=0 ; i<n ; i++){
            for( int j =i+1 ; j<n ; j++){
                if(v[i]%2!=v[j]%2){
                    break;
                }
                i++; 
                x++;
            }
        }
        cout<<x<<endl;
        t--;
    }
    return 0;
}   