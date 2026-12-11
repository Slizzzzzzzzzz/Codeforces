#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n),b(n);
        for(int i=0 ; i<n ; i++)
            cin>>a[i];
        for(int i=0 ; i<n ; i++)
            cin>>b[i];
        int xa=0,xb=0;
        vector<int> swap(n);
        for(int i=0 ; i<n ; i++){
            xa^=a[i];
            xb^=b[i];
            swap[i]=a[i]^b[i];
        }
        if(xa==xb){
            cout<<"Tie"<<endl;
            continue;
        }
        int d=xa^xb;
        int x=0;
        while(d!=0){
            x++;
            d>>=1;
        }
        int idx=-1;
        for(int i=n-1 ; i>=0 ; i--){
            int y=0;
            int temp=swap[i];
            while(temp!=0){
                y++;
                temp>>=1;
            }
            if(x==y){
                idx=i;
                break;
            }
        }
        if(idx%2==1)
            cout<<"Mai"<<endl;
        else
            cout<<"Ajisai"<<endl;
    }
    return 0;
}