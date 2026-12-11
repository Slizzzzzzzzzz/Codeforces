 #include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<int> a(n),b(n);
    for(int i=0 ; i<n ; i++)
        cin>>a[i];
    for(int i=0 ; i<n ; i++)
        cin>>b[i];
    map<pair<int,int>,int> mp;
    int ans=0;
    for(int i=0 ; i<n ; i++){
        if(a[i]==0){
            if(b[i]==0)
                ans++;
            continue;
        }
        if(b[i]==0){
            mp[{0,1}]++;
            continue;
        }
        long long g=__gcd(abs(a[i]),abs(b[i]));
        a[i]/=g;
        b[i]/=g;
        long long num=-b[i];
        long long den=a[i];
        if(den<0){
            den=-den;
            num=-num;
        }
        mp[{num,den}]++;
    }
    int mx=0;
    for(auto &c :mp){
        mx=max(mx,c.second);
    }
    cout<<ans+mx<<endl;
    return 0;
}