#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t>0){
        long long x,n;
        cin>>x>>n;
        if(x%2==0){
            switch(n%4){
                case 0: cout<<x<<endl;
                        break;
                case 1: cout<<x-n<<endl;
                        break;
                case 2: cout<<x+1<<endl;
                        break;
                case 3: cout<<x+n+1<<endl;
                        break;
                }
        }else{
            switch(n%4){
                case 0: cout<<x<<endl;
                        break;
                case 1: cout<<x+n<<endl;
                        break;
                case 2: cout<<x-1<<endl;
                        break;
                case 3: cout<<x-n-1<<endl;
                        break;
                }
        }
        t--;
        }
    return 0;
}   