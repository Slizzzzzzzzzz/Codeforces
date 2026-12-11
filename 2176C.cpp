#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        for(int i=0 ; i<n ; i++)
            cin>>a[i];
        int oddcount=0;
        vector<int> even;
        for(int i=0 ; i<n ; i++){
            if(a[i]%2==0)   
                even.push_back(a[i]);
            else
                oddcount++;
        }
        if(oddcount==0){
            for(int i=0 ; i<n ; i++)    
                cout<<0<<" ";
            cout<<endl;
            continue;
        }
        sort(even.begin(),even.end());
        int m=even.size();
        int od=0;
        for(int i=0 ; i<n ; i++){
            if(a[i]&1)
                if(od<a[i])
                    od=a[i];
        }
        cout<<od<<' ';
        if(m==0){
            for (int k=2 ; k<=n ; k++) {
                if(k&1)
                    cout<<od<<" ";
                else
                    cout<<0<<" ";
            }
            cout<<'\n';
            continue;
        }
        long long sum=od;
        for(int i=m-1 ; i>=0 ; i--){
            sum+=even[i];
            cout<<sum<<" ";
        }
        if(oddcount&1){
            for(int i=1 ; i<=n-m-1 ; i++){
                if((i&1)==0)
                    cout<<sum<<" ";
                else
                    cout<<sum-even[0]<<" ";
            }
            cout<<endl;
        }else{
            for(int i=1 ; i<=n-m-2 ; i++){
                if((i&1)==0)
                    cout<<sum<<" ";
                else
                    cout<<sum-even[0]<<" ";
            }
            cout<<0<<endl;
        }
    }
    return 0;
}