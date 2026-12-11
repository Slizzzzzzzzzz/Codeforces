#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin>>n;
        vector<long long> a(n);
        for(int i=0 ; i<n ; i++)
            cin>>a[i];
        long long o=0,m=0;
        for(int i=0 ; i<n ; i++){
            if(a[i]==1)
                o++;
            else
                m++;
        }
        long long support=0;
        if(m==1){
            for(int  i=0 ; i<n ; i++)
                support+=a[i]/2;
        }else
            for(int i=0 ; i<n ; i++)
                support+=max(0LL,a[i]/2-1);
        long long removed=max(0LL,o-support);
        long long total=accumulate(a.begin(),a.end(),0LL);
        if(total<3){
            cout<<0<<'\n';
            continue;
        }
        cout<<total-removed<<endl;
    }

    return 0;
}