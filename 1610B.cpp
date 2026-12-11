#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> v(n);
        for(int i=0 ; i<n ; i++)
            cin>>v[i];
        int i=0,j=n-1;
        int x,y;
        bool b=true,k=true;
        while(i<=j){
            if(v[i]==v[j]){
                i++;
                j--;
            }else{
                x=v[i];
                y=v[j];
                break;
            }
        }
        i=0;
        j=n-1;
        while(i<=j){
            if(v[i]==v[j]){
                i++;
                j--;
            }else{
                while(i<j&&v[i]==x)
                    i++;
                while(i<j&&v[j]==x)
                    j--;
                if(i<j&&v[i]!=v[j]){
                    b=false;
                    break;
                }
            }
        }
        i=0;
        j=n-1;
        while(i<=j){
            if(v[i]==v[j]){
                i++;
                j--;
            }else{
                while(i<j&&v[i]==y)
                    i++;
                while(i<j&&v[j]==y)
                    j--;
                if(i<j&&v[i]!=v[j]){
                    k=false;
                    break;
                }
            }
        }
        if(b||k)
            cout<<"YES"<<endl;
        else
            cout<<"NO"<<endl;
    }
    return 0;
}