#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--) {
        int w,h;
        cin>>w>>h;
        int k1;
        vector<int> x0;
        cin>>k1;
        for(int i=0 ; i<k1 ; i++){
            int x;
            cin>>x;
            x0.push_back(x);
        }
        vector<int> xh;
        int k2;
        cin>>k2;
        for(int i=0 ; i<k2 ; i++){
            int x;
            cin>>x;
            xh.push_back(x);
        }
        vector<int> y0;
        int k3;
        cin>>k3;
        for(int i=0 ; i<k3 ; i++){
            int x;
            cin>>x;
            y0.push_back(x);
        }
        vector<int> yw;
        int k4;
        cin>>k4;
        for(int i=0 ; i<k4 ; i++){
            int x;
            cin>>x;
            yw.push_back(x);
        }
        vector<long long> b(4);
        b[0]=*max_element(x0.begin(),x0.end())-*min_element(x0.begin(),x0.end());
        b[1]=*max_element(xh.begin(),xh.end())-*min_element(xh.begin(),xh.end());
        b[2]=*max_element(y0.begin(),y0.end())-*min_element(y0.begin(),y0.end());
        b[3]=*max_element(yw.begin(),yw.end())-*min_element(yw.begin(),yw.end());
        b[0]*=h;
        b[1]*=h;
        b[2]*=w;
        b[3]*=w;
        cout<<*max_element(b.begin(),b.end())<<endl;
    }
    return 0;
}