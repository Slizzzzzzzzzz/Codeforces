#include<bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;
    while(T--) {
        long long t,h,u;
        cin>>t>>h>>u;
        long long ans=0;
        if(t<=u){
            ans+=4*t+(u-t)*3+h*3;
        }else{
            ans+=4*u;
            t-=u;
            if(t%2==0){
                long long th=t/2;
                if(th<=h)
                    ans+=7*th+3*(h-th);
                else{
                    ans+=7*h;
                    t=2*(th-h);
                    if(t!=0){
                        ans+=3LL;
                        t--;
                        ans+=2*t;
                    }
                }
            }else{
                long long th=t/2;
                if(th<h)
                    ans+=7*th+3*(h-th-1)+5LL;
                else if(th==h)
                        ans+=7*h+3;
                    else{
                        ans+=7*h;
                        t=2*(th-h)+1LL;
                        if(t!=0){
                            ans+=3LL;
                            t--;
                            ans+=2*t;
                        }
                    }     
            }
        }
        cout<<ans<<endl;
    }

    return 0;
}