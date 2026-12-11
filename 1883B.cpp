#include<iostream>
#include<vector>
#include<algorithm>
#include<string>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t>0){
        int n,k;
        cin>>n>>k;
        string s;
        cin>>s;
        int f[26]={0};
        for(char c : s)
            f[c-'a']++;
        int x=0;
        for(int i=0 ; i<26 ; i++)
            if(f[i]%2==1)
                x++;
        if(x-1<=k)
            cout<<"YES"<<endl;
        else
            cout<<"NO"<<endl;
        t--;
    }
    return 0;
}   