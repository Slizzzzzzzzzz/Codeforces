 #include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<int> a(n);
    for(int i=0 ; i<n ; i++)
        cin>>a[i];
    int cnt=0;
    for(int i=0 ; i<n ; i++)
        if(a[i]==1)
            cnt++;
    if(cnt){
        cout<<n-cnt<<endl;
        return 0;
    }
    int l=INT_MAX;
    for(int i=0 ; i<n-1 ; i++){
        bool b=false;
        int len=2;
        int g=__gcd(a[i],a[i+1]);
        if(g!=1)
        for(int j=i+2 ; j<n ; j++){
            g=__gcd(g,a[j]);
            len++;
            if(g==1){
                b=true;
                break;
            }
        }else
            b=true;
        if(b)
            l=min(l,len);
    }
    if(l!=INT_MAX)
        cout<<n+l-2<<endl;
    else
        cout<<-1<<endl;
    return 0;
}