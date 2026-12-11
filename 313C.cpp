#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    vector< int> a(n);
    for(int i=0 ; i<n ; i++)
        cin>>a[i];
    int power=0;
    sort(a.rbegin(),a.rend());
    long long ans=0;
    long long pref=0;
    int pos=0;
    for(long long block=1 ; block<=n ; block*=4){
        int end=min(n,(int)block);
        while(pos<end){
            pref+=a[pos];
            pos++;
        }
        ans+=pref;
    }
    cout<<ans<<'\n';
}
    