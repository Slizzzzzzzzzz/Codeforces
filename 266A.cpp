#include<iostream>
#include<string>
using namespace std;

int main() {
    int n;
    cin>>n;
    string s;
    cin>>s;
    int i=0;
    int x=0;
    while ( i<n-1 ){
        if (s[i]==s[i+1]) {
            x++;
        }
        i++;
    }
    cout<<x;
    return 0;
}