#include<iostream>
using namespace std;

int main() {
    string s;
    cin>>s;
    int n = s.length();
    int k=0;
    for ( int i=0 ; i<n ; i++){
        if (isupper(s[i])){
            k++;
        }
    }
    if(k>n/2){
        for(int i=0 ; i<n ; i++){
            s[i]=toupper(s[i]);
        }
    }
    else {
         for(int i=0 ; i<n ; i++){
            s[i]=tolower(s[i]);
        }
    }
    cout<<s;
    return 0;
}