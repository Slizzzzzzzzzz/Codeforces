#include<iostream>
using namespace std;

int main(){
    int n;
    string s, A= "A";
    cin>>n;
    cin>>s;
    int x=0;
    for ( int i=0 ; i<n ; i++){
        if( s[i] == A[0])
            x++;
    }
    if ( x>n-x){
        cout<<"Anton";
    } else if( x<n-x){
        cout<<"Danik";
    } else {
        cout<<"Friendship";
    }
    return 0;
}