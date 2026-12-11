#include<iostream>
using namespace std;

int main() {
int n, m;
string s=0;
cin>>n;
for (int i=0 ; i<n; i++){
        cin>>m;   
        string a[m];
    for (int j=0 ; i<m ; j++)
        cin >> a[j];
    for (int j=0 ; j<m ; j++)
        s += a[j];
    }
cout<<s;
return 0;
}