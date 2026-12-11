#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> v;
        vector<int> hsh(10,0);
        for(int i=0 ; i<n ; i++){
            int x;
            cin>>x;
            x%=10;
            hsh[x]++;
            if(hsh[x]<=3)
                v.push_back(x);
        }
        bool b=false;
        for(auto it1=v.begin() ; it1!=v.end() ; it1++){
            for(auto it3=next(it1) ; it3!=v.end() ; it3++){
                for(auto it2=next(it3) ; it2!=v.end() ; it2++){
                    if((*it1+*it2+*it3)%10==3){
                        b=true;
                        break;
                    }
                }
            }
        }
        if(b)
            cout<<"YES"<<endl;
        else
            cout<<"NO"<<endl;

    }
    return 0;
}