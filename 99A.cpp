#include<iostream>
using namespace std;

int main()
    {
        double a;
        
        cin>>a;

        int x;
        x=int(a);
        if(x%10!=9){
            if ((a-x)<0.5){
            cout<<x;
            }
            else{
                x++;
            cout<<x;
            }
        }
        else{
        cout<<"GOTO Vasilisa";
        };
        return 0;
    }
