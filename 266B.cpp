#include<iostream>
using namespace std;

void swap( char&,char&);

int main(){
    int n,t,x=0;
    cin>>n>>t;
    string s;
    char B[]="B", G[]="G";
    cin>>s;
    while(x<t){
        for(int i=0; i<n ; i++){
            if (s[i]==B[0]&& s[i+1]==G[0]){
                swap(s[i],s[i+1]);
                i++;
            }
        }
        x++;
    }
    cout<<s;
    return 0;
}

void swap( char& x,char& y){
    char temp;
    temp=x;
    x=y;
    y=temp;
}