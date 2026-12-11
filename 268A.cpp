#include<iostream>
using namespace std;

int main() {
    int n;
    cin>>n;
    int A[n][2];
    for(int i=0 ; i<n ; i++){
        for(int j=0; j<2 ; j++){
            cin>>A[i][j];
        }
   }
   int x=0;
   for(int i=0; i<n ; i++){
    for(int j=0 ; j<n ; j++){
        if(A[i][0]==A[j][1]) {
            x++;
        }
    }
   }
   cout<<x;
   return 0;
}