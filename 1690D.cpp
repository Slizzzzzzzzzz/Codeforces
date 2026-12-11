#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--) {
        int n,k;
        cin>>n>>k;
        string s;
        cin>>s;
        int i=0,j=k+i-1;
        int maxi=0;
        for(int x=i ; x<=j ; x++)
            if(s[x]=='B')
                maxi++;
        int curr=maxi;
        while(j<n){
            i++;
            j++;
            if(s[j]=='B')
                curr++;
            if(s[i-1]=='B')
                curr--;
            maxi=max(maxi,curr);
        }
        if(maxi>=k)
            cout<<0<<endl;
        else
            cout<<k-maxi<<endl;
    }
    return 0;
}