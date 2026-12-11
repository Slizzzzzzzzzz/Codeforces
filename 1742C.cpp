#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    cin.ignore();
    while(t--){
        string s[8];
        for(int i=0 ; i<8 ; i++)
            cin>>s[i];
        int r=false;
        for(int i=0 ; i<8 ; i++){
            for(int j=0 ; j<8 ; j++){
                if(s[i][j]!='R'){
                    r=false;
                    break;  
                }else
                    r=true;
            }
            if(r)
                break;
        }
        if(r)
            cout<<"R"<<endl;
        else
            cout<<"B"<<endl;

    }
    return 0;
}