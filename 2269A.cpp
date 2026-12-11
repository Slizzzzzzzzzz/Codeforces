#include <bits/stdc++.h>
using namespace std;
const int MOD=1e9+7;

int main(){
    //HARD
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<long long> a(n);
        for(int i=0 ; i<n ;  i++)
            cin>>a[i];
        vector<int> N(n),p(n);
        for(int i=0 ; i<n ; i++){
            N[i]=(i+1<n?i+1:-1);
            p[i]=(i>0?i- 1:-1);
        }
        int l=k-1;
        int r=n-k;
        int m=n;
        long long ans=0;
        while(m >= k){
            if(l==r){
                int x=l;
                ans+=a[x];
                int le = p[x];
                int ri = N[x];
                if(le!=-1)
                    N[le]=ri;
              if(ri!=-1)
                    p[ri]=le;
                l=ri;
                r=le;
            }else{ 
                if(a[l]>=a[r]){
                    int x=l;
                    ans +=a[x];
                    int le=p[x];
                    int ri=N[x];
                    if(x>r)
                        r= p[r];
                    if(le!=-1)
                        N[le] = ri;
                    if(ri!=-1)
                        p[ri] = le;
                    l = ri;
                }else{
                    int x=r;
                    ans+=a[x];
                    int le=p[x];
                    int ri=N[x];
                    if(x<l)
                        l=N[l];
                    if(le!=-1)
                        N[le]=ri;
                    if (ri!=-1)
                        p[ri]=le;
                    r=le;
                }
            }
            m--;
        }
        cout<<ans<<endl;
    }

    return 0;
}