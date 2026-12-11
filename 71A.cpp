#include<iostream>
#include<string>
#include<cstring>
using namespace std;

int main(){
    int n;
    cin>>n;
    string A[n];
    for (int i=0; i<n ; i++){
    cin>>A[i];
    }
    for (int i=0; i<n ; i++){
    if ( A[i].length()<=10)
        cout<<A[i];
    else
        cout<<A[i].front()<<A[i].length()-2<<A[i].back();
        cout<<endl;
    }
    return 0;
}