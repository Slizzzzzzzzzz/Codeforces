#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){        
        int n;
        cin>>n;
        int s[n];
        for(int i=0 ; i<n ; i++){
            cin>>s[i];
        }   
        int* p=s;
        int idx=1;
        int *q=p+1;
        bool b=true;
        vector<int> z;
        for(int i=1 ; i<n ; i++){
            if(*q==*p){
                z.push_back(i+1);
            }else{
                if(q-p>1){
                    z.push_back(idx);
                }else{
                    b=false;
                    break;
                }
                p=&s[i];
                idx=1+i;
            }
            q++;
        }
        if(b)
            if(q-p>1)
                z.push_back(idx);
            else
                b=false;
        if(b){
            for(int c : z)
                cout<<c<<" ";
            cout<<endl; 
        }else
            cout<<-1<<endl;
    }
    return 0;
}