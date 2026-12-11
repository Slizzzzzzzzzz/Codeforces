#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin>>n;
        vector<int> a(n);
        for(int i=0 ; i<n ; i++)
            cin>>a[i];
        int sum=a[0];
        for(int i=1 ; i<n ; i++){
            if(a[i-1]<a[i]){
                sum+=a[i-1];
                a[i]=a[i-1];
            }else{
                sum+=a[i];
            }
        }
        cout<<sum<<endl;
    }

    return 0;
}