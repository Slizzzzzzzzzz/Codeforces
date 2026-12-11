#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        string a,b;
        cin>>a>>b;
        int maxi=0;
        for(int i=0 ; i<a.size() ; i++){
            for(int j=0 ; j<b.size() ; j++){
                int curr=0;
                while(i+curr<a.size()&&j+curr<b.size()&&a[i+curr]==b[j+curr])
                    curr++;
                maxi=max(maxi,curr);
            }
        }
        cout<<a.size()+b.size()-2*maxi<<endl;
    }
    return 0;
}