#include<iostream>
#include<algorithm>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t>0){
        int n;
        string s;
        cin>>n;
        cin>>s;
        int maxlen=1, curr=1;
        for(int i=0 ; i<n-1 ; i++){
            if(s[i]==s[i+1])
                curr++;
            else
                curr=1;
            maxlen=max(maxlen,curr);
        }
        cout<<maxlen+1<<endl;
        t--;
    }
    return 0;
}   