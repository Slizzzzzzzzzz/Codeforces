#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        unordered_set<int> s;
        long long temp=n;
        bool b=true;
        while(temp!=0){
            int x=temp%10;
            if(x!=0)
                if(n%x==0)
                    b=true;
                else{
                    b=false;
                    break;
                }
            temp/=10;
        }   
        while(!b){
            n++;
            long long temp=n;
            s.clear();
            while(temp!=0){
                int x=temp%10;
                temp/=10;
                if(x!=0)
                    if(n%x==0)
                        b=true;
                    else{
                        b=false;
                        break;
                    }
            }   
        }
        cout<<n<<endl;
    }
    return 0;
}