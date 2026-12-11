#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,q;
    cin>>n>>q;
    vector<int> a(n);
    for(int i=0 ; i<n ; i++)
        cin>>a[i];
    vector<int> last(n, -1);
    int globalTime = -1;
    int timer = 0;
    long long globalValue = 0;
    long long sum=accumulate(a.begin(),a.end(),0LL);
    int temp=0;
    while(q--){
        int t;
        cin>>t;
        if(t==1){
            int i,x;
            cin>>i>>x;
            long long old;
            if(last[i-1] < globalTime)
                old = globalValue;
            else
                old = a[i-1];
            sum=sum-old+x;
            a[i-1] = x;
            last[i-1] = timer;
        }else{
            int x;
            cin>>x;
            globalValue=x;
            globalTime=timer;
            sum=1LL*n*x;
        }
        timer++;
        cout<<sum<<endl;
    }
}

