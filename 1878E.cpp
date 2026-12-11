#include<bits/stdc++.h>
using namespace std;

vector<int> pref;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,q;
        cin>>n;
        vector<int> a(n+1);
        vector<vector<int>> pref(n + 1, vector<int>(31, 0));
        for(int i=1 ; i<=n ; i++){
            cin>>a[i];
            for (int b = 0; b < 31 ; b++) {
                pref[i][b] = pref[i - 1][b];
                if((a[i]>>b)&1)
                    pref[i][b]++;
            }
        }
        cin>>q;
        while(q--){
            int l,k;
            cin>>l>>k;
            int lo=l,hi=n;
            int ans=-1;
            while(hi>=lo){
                int mid=(hi+lo)/2;
                int len=mid-l+1;
                int curr=0;
                for(int b=0 ; b<31 ; b++){
                    int cnt=pref[mid][b]-pref[l-1][b];
                    if(cnt==len)
                        curr+=(1<<b);
                }
                if(curr>=k){
                    ans=mid;
                    lo=mid+1;
                }else
                    hi=mid-1;
            }
            cout<<ans<<" ";
        }
        cout<<endl;
    }
    return 0;
}