#include<bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin>>n;
    int score[2]={0};
    string s[n];
    string s1,s2="0";
    for(int i=0 ; i<n ; i++){
        cin>>s[i];
        s1=s[0];
        if(s[i]!=s1)
            s2=s[i];
    }
    for(int i=0 ; i<n ; i++){
        if(s[i]==s1)
            score[0]++;
        else
            score[1]++;
    }
    if(score[0]>score[1])
        cout<<s1;
    else
        cout<<s2;
}