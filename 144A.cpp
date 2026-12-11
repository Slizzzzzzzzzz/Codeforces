#include<iostream>
using namespace std;

int greatest(int[], int);
int smallest(int[], int);
int main(){
    int n;
    cin>>n;
    int a[n];
    for(int i=0 ; i<n ; i++){
        cin>>a[i];
    }
    int x;
    int max=greatest(a,n);
    int min=smallest(a,n);
    if(max>min){
        x=max+n-min-2;
    }
    else{
        x=max+n-min-1;
    }
    cout<<x;
    return 0;
}

int greatest( int a[], int n){
    int k=0;
    for ( int i = 0 ; i<n ; i++){
     if(a[i] > a[k])
            k=i; 
    }
    return k;
}

int smallest( int a[], int n){
    int k=0;
    for ( int i = 0 ; i<n ; i++){
     if(a[i] <= a[k])
            k=i; 
    }
    return k;
}