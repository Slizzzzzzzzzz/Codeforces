#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n,m;
        cin>>n>>m;
        vector<int> a(m);
        for(int i=0 ; i<m ; i++)
            cin>>a[i];
        sort(a.begin(),a.end());
        int ans=0;
        vector<int> gaps;
        for(int i=0 ; i<m-1 ; i++){
            gaps.push_back(a[i+1]-a[i]-1);
        }
        gaps.push_back( n - a[m-1] + a[0] - 1);
        int saved=0;
        int days=0;
        sort(gaps.begin(),gaps.end(),greater<int>());
        for(int i=0 ; i<gaps.size() ; i++){
            int rem=gaps[i]-2*days;
            if(rem<=0)
                continue;
            if(rem==1){
                saved++;
                days++;
            }else{
                saved+=rem-1;
                days+=2;
            }   
        }
        cout<<n-saved<<endl;
    }

    return 0;
}