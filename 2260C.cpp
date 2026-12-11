#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int x,y;
        cin>>x>>y;
        int s=x+y;
        int o=0;
        for(int i=29 ; i>=0 ; i--){
            if((s&(1<<i)))
                if(o+(1<<i)<=x)
                    o+=1<<i;
        }
        cout<<s<<" "<<x-o<<endl;
    }
    return 0;
}