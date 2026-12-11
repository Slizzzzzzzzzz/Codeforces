#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(30);
        for(int i=1 ; i<=n ; i++){
            int j=0;
            int temp=i;
            while(temp!=0){
                a[j]+=(temp&1);
                temp>>=1;
                j++;
            }
        }
        vector<int> d(n);
        int idx=-1;
        for(int i=29 ; i>=0 ; i--){
            if(a[i]!=0){
                idx=i;
                a[i]--;
                d[(1<<i)-1]=1;
                break;
            }
        }
        for(int i=idx ; i>=1 ; i--){
            if(a[i]&1)
                continue;
            else{
                a[i]++;
                a[i-1]--;
                d[(1<<(i-1))-1]=1;
            }
        }
        for(int c : d)
            cout<<c<<" ";
        cout<<endl;
    }
    return 0;
}