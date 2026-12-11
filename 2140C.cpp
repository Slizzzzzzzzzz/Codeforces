 #include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        for(int i=0 ;i<n ; i++)
            cin>>a[i];
        long long ans=0;
        for(int i=0 ; i<n ; i++){
            if(i&1)
                ans-=a[i];
            else
                ans+=a[i];
        }
        int mo=INT_MAX,me=INT_MAX;
        int change=0;
        if(n&1)
            change=n-1;
        else
            change=max(0,n-2);
        for(int i=0 ; i<n ; i++){
            if(((i+1)&1)){
                if(mo!=INT_MAX)
                    change=max(change,i-2*a[i]-mo);
                me=min(me,i+2*a[i]);
            }else{
                if(me!=INT_MAX)
                    change=max(change,i+2*a[i]-me);
                mo=min(mo,i-2*a[i]);
            }
        }
        cout<<ans+1LL*change<<endl;
    }
    return 0;
}