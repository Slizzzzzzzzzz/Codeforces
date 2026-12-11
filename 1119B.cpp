#include<bits/stdc++.h>
using namespace std;

int main() {
        int n,h;
        cin>>n>>h;
        vector<int> a(n);
        for(int i=0 ; i<n ; i++)
            cin>>a[i];
        int lo=1,hi=n;
        while(hi>lo){
            int mid=(hi+lo+1)/2;
            vector<int> temp=a;
            sort(temp.begin(),temp.begin()+mid);
            long long sum=0;
            for(int i=0 ; i<mid ; i++){
                if(mid&1){
                    if(!(i&1))
                        sum+=temp[i];
                }else
                    if(i&1)
                        sum+=temp[i];
            }
            if(sum<=h)
                lo=mid;
            else
                hi=mid-1;
        }
        cout<<lo<<endl;
    return 0;
}