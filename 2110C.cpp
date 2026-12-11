 #include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> d(n),l(n),r(n);
        for(int i=0 ; i<n ; i++)
            cin>>d[i];
        for(int i=0 ; i<n ; i++)
            cin>>l[i]>>r[i];
        int h=0;
        bool b=true;
        stack<int> s;
        for(int i=0 ; i<n ; i++){
            if(d[i]==1)
                h++;
            if(d[i]==-1)
                s.push(i);
            if(h+(int)s.size()<l[i]||h>r[i]){
                b=false;
                break;
            }
            while(h<l[i]){
                int idx=s.top();
                s.pop();
                d[idx]=1;
                h++;
            }       
            while(h+(int)s.size()>r[i]){
                int idx=s.top();
                d[idx]=0;
                s.pop();
            }
        }
        if(!b)
            cout<<-1<<endl;
        else{
            while(!s.empty()){
                int idx=s.top();
                d[idx]=0;
                s.pop();
            }
            for(int x:d)
                cout<<x<<" ";
            cout<<endl;
        }

    }
    return 0;
}