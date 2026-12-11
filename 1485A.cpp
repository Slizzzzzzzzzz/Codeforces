#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        int B=b;
        int limit=B+30;
        vector<int> x;
        while(B<=limit){
            int ans=B-b;
            int temp=a;
            if(B==1){
                B++;
                ans++;
            }
            while(temp!=0){
                temp=temp/B;
                ans++;
            }
            x.push_back(ans);
            B++;
        }
        cout<<*min_element(x.begin(),x.end())<<endl;
    }
    return 0;
}