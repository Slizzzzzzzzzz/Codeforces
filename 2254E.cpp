#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        long long total_sum=0;
        multiset<long long> ms;
        for (int i=0 ; i<n ; ++i) {
            long long val;
            cin>>val;
            total_sum+=val;
            ms.insert(val);
        }
        if (total_sum<1) {
            cout<<-1<<"\n";
            continue;
        }
        long long S=0;
        vector<long long> a(n);
        bool b=true;
        for (int i=0 ; i<n; ++i) {
            long long req=1-S;
            auto it=ms.lower_bound(req);
            if (it==ms.end()) {
                cout<<-1<<endl;
                b=false;
                break;
            }
            S+=*it;
            a[i]=S;
            ms.erase(it);
        }
        if(!b)
            continue;
        for (int i=0 ; i<n ; ++i) {
            cout<<a[i]<<" ";
        }
        cout<<endl;
    }
    return 0;
}