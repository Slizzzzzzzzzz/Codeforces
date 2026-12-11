#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> v(n);
        for(int i=0 ; i<n ; i++){
            cin>>v[i];
        }
        sort(v.begin(),v.end());
        map<int,int> freq;
        for(int i=0 ; i<n ; i++){
            int temp=v[i];
            int x=i;
            while(i<n&&temp==v[i]){
                i++;
            }
            i--;
            freq[i-x+1]++;
        }
        long long sum=0;
        int x=INT_MAX;
        for (auto it = freq.rbegin(); it != freq.rend(); it++) {
            x=max(0,min(x,(*it).first));
            int y=(*it).second;
            int take=min(y,x);
            sum+=1LL*take*(2*x-take+1)/2;
            x-=take;
        }
        cout<<sum<<endl;
    }
    return 0;
}