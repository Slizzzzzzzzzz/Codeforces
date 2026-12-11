#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t>0){
        int n,k,x;
        cin>>n>>k>>x;
        if(k!=1){
        if(x==1){
            if(k==2){
                if(n%2==0){
                    cout<<"YES"<<endl;
                    cout<<n/2<<endl;
                    for(int i=0 ; i<n/2 ; i++)
                        cout<<2<<" ";
                    cout<<endl;
                }else
                    cout<<"NO"<<endl;
            }else{
                cout<<"YES"<<endl;
                if(n==3){
                    cout<<1<<endl;
                    cout<<3<<endl;}
                else {
                if(n%3==0){
                    cout<<n/3<<endl;
                    for(int i=0 ;i<n/3 ;i++)
                        cout<<3<<" ";
                    cout<<endl;
                }else if(n%3==1){
                    cout<<1+n/3<<endl;
                    n-=4;
                    for(int i=0 ;i<n/3 ;i++)
                        cout<<3<<" ";
                    cout<<2<<" "<<2<<endl;
                } else{
                    cout<<n/3+1<<endl;
                    cout<<2<<" ";
                    n-=2;
                    for(int i=0 ;i<n/3 ;i++)
                        cout<<3<<" ";
                    cout<<endl;
                }
            }
        }
        }else{
            cout<<"YES"<<endl;
            cout<<n<<endl;
            for(int i=0 ; i<n ; i++)
                cout<<1<<" ";
            cout<<endl;
            }
        }   else
                cout<<"NO"<<endl;
        t--;
    }
    return 0;
}