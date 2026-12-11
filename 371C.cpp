#include <bits/stdc++.h>
using namespace std;

long long r;

long long max(long long a,long long b){
    return a>b?a:b;
}

bool isitalright(long long cost){
    return cost<=r;
}

int main() {
    string s;
    cin>>s;
    vector<long long> count(3,0);
    for(int i=0 ; i<s.size() ; i++){
        if(s[i]=='B')
            count[0]++;
        if(s[i]=='S')
            count[1]++;
        if(s[i]=='C')
            count[2]++;   
    }
    long long nb,ns,nc;
    cin>>nb>>ns>>nc;
    long long pb,ps,pc;
    cin>>pb>>ps>>pc;
    cin>>r;
    long long lo=0,hi=1e15;
    long long mid;
    while(hi-lo>1){
        mid=(hi+lo)/2;
        if(isitalright(max(count[0]*mid-nb,0LL)*pb+max(count[1]*mid-ns,0LL)*ps+max(count[2]*mid-nc,0LL)*pc)){
            lo=mid;
        }else
            hi=mid-1;
    }
    if(isitalright(max(count[0]*hi-nb,0LL)*pb+max(count[1]*hi-ns,0LL)*ps+max(count[2]*hi-nc,0LL)*pc))
        cout<<hi<<endl;
    else
        cout<<lo<<endl;
    return 0;
}
