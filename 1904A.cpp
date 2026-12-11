#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t>0){
        int a,b;
       cin>>a>>b;
       int xk,yk,xq,yq;
       cin>>xk>>yk;
       cin>>xq>>yq;
       int x=0;
       if(a!=b){
        int K[8][2]={{xk+a,yk+b},{xk-a,yk+b},{xk+a,yk-b},{xk-a,yk-b},{xk+b,yk+a},{xk-b,yk+a},{xk+b,yk-a},{xk-b,yk-a}};
        int Q[8][2]={{xq+a,yq+b},{xq-a,yq+b},{xq+a,yq-b},{xq-a,yq-b},{xq+b,yq+a},{xq-b,yq+a},{xq+b,yq-a},{xq-b,yq-a}};
        for(int i=0 ; i<8 ; i++){
            for( int j=0 ; j<8 ; j++){
                if(K[i][0]==Q[j][0]&&K[i][1]==Q[j][1])
                    x++;
                }   
            }
        }
        else{
            int K[4][2]={{xk+a,yk+a},{xk-a,yk+a},{xk+a,yk-a},{xk-a,yk-a}};
            int Q[4][2]={{xq+a,yq+a},{xq-a,yq+a},{xq+a,yq-a},{xq-a,yq-a}};
            for(int i=0 ; i<4 ; i++){
                for( int j=0 ; j<4 ; j++){
                    if(K[i][0]==Q[j][0]&&K[i][1]==Q[j][1])
                        x++;
                }   
            }
        }
        cout<<x<<endl;
        t--;
    }
    return 0;
}   