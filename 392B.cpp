#include<bits/stdc++.h>
using namespace std;

long long t[4][4];

long long answer(int n, int src, int dst, int aux){
    if(n==0)
        return 0;
    long long s1=answer(n-1,src,aux,dst)+t[src][dst]+answer(n-1,aux,dst,src);
    long long s2=answer(n-1,src,dst,aux)+t[src][aux]+answer(n-1,dst,src,aux)+t[aux][dst]+answer(n-1,src,dst,aux);
    return min(s1,s2);
}

int main(){
    int n;
    for(int i = 1; i <= 3; i++)
        for (int j = 1; j <= 3; j++)
            cin >> t[i][j];
    cin>>n;
    cout << answer(n, 1, 3, 2) << endl;
    return 0;
}