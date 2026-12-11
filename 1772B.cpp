#include<bits/stdc++.h>
using namespace std;

void matrixrotation(vector<vector<int>> &v){
    int temp=v[0][0];
    v[0][0]=v[1][0];
    v[1][0]=v[1][1];
    v[1][1]=v[0][1];
    v[0][1]=temp;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        vector<vector<int>> v(2);
        for(int i=0 ; i<2 ; i++){
            for(int j=0 ; j<2 ; j++){
                int x;
                cin>>x;
                v[i].push_back(x);
            }
        }
        bool k=false;
        int i=4;
        while(i--){
            if(v[0][0]<v[0][1]&&v[0][1]<v[1][1]&&v[0][0]<v[1][0]&&v[1][0]<v[1][1]){
                k=true;
                break;
            }else
                matrixrotation(v);
        }
        if(k)
            cout<<"YES"<<endl;
        else    
            cout<<"NO"<<endl;
    }
    return 0;
}