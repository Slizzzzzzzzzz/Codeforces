#include<bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin>>n;
    string s;
    cin>>s;
    n=s.size();
    int min;
    int hsh[26][26]={0};
    for(int i=0 ; i<n-1 ; i++){
        int k;
        hsh[s[i]-'A'][s[i+1]-'A']++;
    }
    int x,y,max=0;
    for(int i=0 ; i<26 ; i++){
        for(int j=0 ; j<26 ; j++){
            if(max<hsh[i][j]){
                max=hsh[i][j];
                x=i;
                y=j;
            }
        }
    }
    cout<<(char)('A'+x)<<(char)('A'+y)<<endl;
    return 0;
}   