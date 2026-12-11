#include<bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin>>s;
    int ans=0;
    for(int i=0 ; i<s.size() ; i++){
        char temp=s[i];
        int idx=i;
        while(i<s.size()&&s[i]==temp){
            if((i-idx)%2==1)
                if(s[i]!='z')
                if(i!=s.size()-1)
                    if(s[i+1]!=s[i]+1)
                        s[i]+=1;
                    else
                        if(s[i]!='y')
                            s[i]+=2;
                        else
                            s[i]='a';
                else
                    s[i]+=1;
                else
                if(i!=s.size()-1)
                    if(s[i+1]!='a')
                        s[i]='a';
                    else
                        s[i]='b';
                else
                    s[i]='a';
            i++;
        }
        i--;
    }
    cout<<s<<endl;
    return 0;
}