#include<bits/stdc++.h>
using namespace std;

struct Element{
    int l,r,u,v;
};

void solve() {
    int n;
    cin>>n;
    vector<Element> a(n);
    for (int i=0 ; i<n ; i++){
        cin>>a[i].l>>a[i].r>>a[i].u>>a[i].v;
    }
    for (int m=n ; m>=1 ; m--){
        int curr_i=0;
        bool ok=true;
        for (int j=1 ; j<=m ; j++){
            while(curr_i<n){
                bool valid_left=(j<a[curr_i].l||j> a[curr_i].r);
                int right_rank=m-j+1;
                bool valid_right=(right_rank<a[curr_i].u||right_rank>a[curr_i].v);
                if (valid_left&&valid_right){
                    break;
                }
                curr_i++;
            }
            if (curr_i==n){
                ok=false;
                break;
            }
            curr_i++;
        }
        if(ok){
            cout<<m<<"\n";
            return;
        }
    }
    cout<<0<<"\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}