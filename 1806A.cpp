#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t>0){
        int a,b,c,d;
        cin>>a>>b>>c>>d;
        if(d>=b&&(d-c)>=(b-a)){
            int n;
            n=d-b;
            a+=n;
            n+=a-c;
            cout<<n<<endl;
        }else
            cout<<-1<<endl;
        t--;
    }
    return 0;
}   