#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<pair<long long,int>> v(n);
        for(int i=0 ; i<n ; i++){
            cin>>v[i].first;
            v[i].second=i;
        }
        sort(v.begin(),v.end());
        if(v[0].first!=0){
            cout<<-1<<endl;
            continue;
        }
        bool b=true;
        long long lastValue=0;
        int lastIdx=0;
        vector<long long> ans(n);
        for(int i=0 ; i<n ; i++){
            int idx=i;
            while(i<n&&v[i].first==v[idx].first)
                i++;
            i--;
            int x=i-idx+1;
            if(i==n-1){
                if(idx==0){
                    for(int j=idx;j<=i;j++)
                        ans[v[j].second]=1;
                    lastValue=0;
                    continue;
                }
                lastIdx=idx;
                break;
            }
            long long diff=v[i+1].first-v[i].first;
            if(diff%x){
                cout<<-1<<endl;
                b=false;
                break;
            }
            long long val=diff/x;
            if(val<=lastValue){
                cout<<-1<<endl;
                b=false;
                break;
            }
            lastValue = val;
            for(int j=idx;j<=i;j++)
                ans[v[j].second]=lastValue;
        }
        lastValue++;
        for(int j=lastIdx;j<n;j++)
            ans[v[j].second]=lastValue;
        if(!b)
            continue;
        for(long long c: ans)
            cout<<c<<" ";
        cout<<endl;
    }
    return 0;
}