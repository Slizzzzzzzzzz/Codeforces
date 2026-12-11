#include<iostream>
#include<string>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t>0){
        int n=0;
        string s[10];
        for( int i=0 ; i<10 ;i++)
            cin>>s[i];
        for( int i=0 ; i<10 ;i++){
            for( int j=0 ; j<10 ; j++){
                if(s[i][j]=='X'){
                    n += min(min(i,j),min(9-i,9-j))+1;
                }
            }
        }
        cout<<n<<endl;
        t--;
    }
    return 0;
}