#include<iostream>
using namespace std;

int main(){
    int y;
    bool f;
    cin>>y;
    int n=y+1;
    while (n<10000) {
    int x[4] = {n/1000,(n%1000)/100,(n%100)/10,n%10};
    for(int i=0 ; i<3 ; i++){
        for (int j=i+1; j<4; j++){
            if(x[i]==x[j]){
                n++;
                f = true;
                break;
            }else
                f = false;
        }
          if (f)
            break;
        }
        if (f==false)
            break;
    }
    cout<<n;
    return 0;
}