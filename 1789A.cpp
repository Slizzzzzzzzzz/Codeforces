#include<iostream>
#include<numeric>
#include<vector>
#include<algorithm>
using namespace std;

int gcd(int a, int b) {
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int main(){
    int t;
    cin>>t;
    while(t>0){
        int n;
        cin>>n;
        vector<int> v;
        for(int i=0 ; i<n ; i++){
            int x;
            cin>>x;
            v.push_back(x);
        }
        bool k=false;
        for(int i=0 ; i<n ; i++){
            for(int j=i+1; j<n ; j++)
                if(gcd(v[i],v[j])<=2){
                    k=true;
                    break;
                }
            if(k) 
                break;
        }
        if(k)
            cout<<"YES"<<endl;
        else
            cout<<"NO"<<endl;
        t--;
    }
    return 0;
}   