#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    long long k,x;
    cin>>n>>k>>x;
    vector<long long> v(n);
    for(int i=0 ; i<n ; i++)
        cin>>v[i];
    sort(v.begin(),v.end());
    vector<long long> cost;
    for(int i=0 ; i<n-1 ; i++){
        long long gap = v[i + 1] - v[i];
        if (gap > x)
            cost.push_back((gap - 1) / x);
    }
    sort(cost.begin(),cost.end());
    int groups=cost.size()+1;
    for(long long c: cost){
        if(k>=c){
            k-=c;
            groups--;
        }else
            break;
    }
    cout<<groups<<endl;
}