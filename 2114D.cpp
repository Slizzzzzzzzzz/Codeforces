 #include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<pair<long long,long long>> a(n);
        for(int i=0 ; i<n ; i++)
            cin>>a[i].first>>a[i].second;
        if(n==1){
            cout<<1<<endl;
            continue;
        }
        long long min1x=LONG_LONG_MAX,min2x=LONG_LONG_MAX,max1x=0,max2x=0;
        long long min1y=LONG_LONG_MAX,min2y=LONG_LONG_MAX,max1y=0,max2y=0;
        for(auto it :a){
            long long x=it.first;
            long long y=it.second;
            if(x<min1x){
                min2x=min1x;
                min1x=x;
            }else if(x<min2x)
                    min2x=x;
            if(y<min1y){
                min2y=min1y;
                min1y=y;
            }else if(y<min2y)
                    min2y=y;
            if(x>max1x){
                max2x=max1x;
                max1x=x;
            }else if(x>max2x)
                    max2x=x;
            if(y>max1y){
                max2y=max1y;
                max1y=y;
            }else if(y>max2y)
                    max2y=y;
        }
        long long ans=LONG_LONG_MAX;
        for(auto it :a){
            long long x=it.first;
            long long y=it.second;
            long long minx,miny,maxx,maxy;
            if(x==min1x)
                minx=min2x;
            else
                minx=min1x;
            if(y==min1y)
                miny=min2y;
            else
                miny=min1y;
            if(x==max1x)
                maxx=max2x;
            else
                maxx=max1x;
            if(y==max1y)
                maxy=max2y;
            else
                maxy=max1y;
            long long q=maxx-minx+1;
            long long p=maxy-miny+1;
            long long area=1LL*p*q;
            if(area==n-1)
                area=min(1LL*(q+1)*p,1LL*(p+1)*q);
            ans=min(ans,area);
        }
        cout<<ans<<endl;
    }
    return 0;
}