#include<iostream>
#include<string>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t>0){
        int n;
        cin>>n;
        string s;
        cin>>s;
        n=s.size();
        char* p=&s[0];
        char* q=&s[n-1];
        int x=0;
        for(int i=0 ; i<n ;i++){
            if(((*p=='1'&&*q=='0')||(*p=='0'&&*q=='1'))&&p<q){
                x+=2;
                p++;
                q--;
            }else
                break;
        }
        cout<<n-x<<endl;
        t--;
    }
    return 0;
}   